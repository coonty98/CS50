#include "helpers.h"
#include <math.h>

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int average = round((image[i][j].rgbtBlue + image[i][j].rgbtGreen + image[i][j].rgbtRed) / 3.0);
            image[i][j].rgbtBlue = average;
            image[i][j].rgbtGreen = average;
            image[i][j].rgbtRed = average;
        }
    }
    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int sepiaRed = round(.393 * image[i][j].rgbtRed + .769 * image[i][j].rgbtGreen +
                           .189 * image[i][j].rgbtBlue);
            int sepiaGreen = round(.349 * image[i][j].rgbtRed + .686 * image[i][j].rgbtGreen +
                             .168 * image[i][j].rgbtBlue);
            int sepiaBlue = round(.272 * image[i][j].rgbtRed + .534 * image[i][j].rgbtGreen +
                            .131 * image[i][j].rgbtBlue);

            if (sepiaRed > 255)
            {
                image[i][j].rgbtRed = 255;
            }
            else
            {
                image[i][j].rgbtRed = sepiaRed;
            }
            if (sepiaGreen > 255)
            {
                image[i][j].rgbtGreen = 255;
            }
            else
            {
                image[i][j].rgbtGreen = sepiaGreen;
            }
            if (sepiaBlue > 255)
            {
                image[i][j].rgbtBlue = 255;
            }
            else
            {
                image[i][j].rgbtBlue = sepiaBlue;
            }
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE temp[height][width];
    for (int h = 0; h < height; h++)
    {
        for (int w = 0; w < width; w++)
        {
            temp[h][w] = image[h][w];
        }
    }
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            image[i][j] = temp[i][width - 1 - j];
        }
    }
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{
    RGBTRIPLE copy[height][width];
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            copy[i][j] = image[i][j];
        }
    }
    for (int x = 0; x < height; x++)
    {
        for (int y = 0; y < width; y++)
        {
            int minigrid = 1;
            float mg_Red = copy[x][y].rgbtRed;
            float mg_Green = copy[x][y].rgbtGreen;
            float mg_Blue = copy[x][y].rgbtBlue;
            if (x - 1 >= 0 && y - 1 >= 0)
            {
                minigrid++;
                mg_Red += copy[x - 1][y - 1].rgbtRed;
                mg_Green += copy[x - 1][y - 1].rgbtGreen;
                mg_Blue += copy[x - 1][y - 1].rgbtBlue;
            }
            if (x - 1 >= 0)
            {
                minigrid++;
                mg_Red += copy[x - 1][y].rgbtRed;
                mg_Green += copy[x - 1][y].rgbtGreen;
                mg_Blue += copy[x - 1][y].rgbtBlue;
            }
            if (x - 1 >= 0 && y + 1 < width)
            {
                minigrid++;
                mg_Red += copy[x - 1][y + 1].rgbtRed;
                mg_Green += copy[x - 1][y + 1].rgbtGreen;
                mg_Blue += copy[x - 1][y + 1].rgbtBlue;
            }
            if (y - 1 >= 0)
            {
                minigrid++;
                mg_Red += copy[x][y - 1].rgbtRed;
                mg_Green += copy[x][y - 1].rgbtGreen;
                mg_Blue += copy[x][y - 1].rgbtBlue;
            }
            if (y + 1 < width)
            {
                minigrid++;
                mg_Red += copy[x][y + 1].rgbtRed;
                mg_Green += copy[x][y + 1].rgbtGreen;
                mg_Blue += copy[x][y + 1].rgbtBlue;
            }
            if (x + 1 < height && y - 1 >= 0)
            {
                minigrid++;
                mg_Red += copy[x + 1][y - 1].rgbtRed;
                mg_Green += copy[x + 1][y - 1].rgbtGreen;
                mg_Blue += copy[x + 1][y - 1].rgbtBlue;
            }
            if (x + 1 < height)
            {
                minigrid++;
                mg_Red += copy[x + 1][y].rgbtRed;
                mg_Green += copy[x + 1][y].rgbtGreen;
                mg_Blue += copy[x + 1][y].rgbtBlue;
            }
            if (x + 1 < height && y + 1 < width)
            {
                minigrid++;
                mg_Red += copy[x + 1][y + 1].rgbtRed;
                mg_Green += copy[x + 1][y + 1].rgbtGreen;
                mg_Blue += copy[x + 1][y + 1].rgbtBlue;
            }
            image[x][y].rgbtRed = round(mg_Red / minigrid);
            image[x][y].rgbtGreen = round(mg_Green / minigrid);
            image[x][y].rgbtBlue = round(mg_Blue / minigrid);
        }
    }
    return;
}
