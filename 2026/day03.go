package main

import (
	"fmt"
	"strings"
)

type Type rune

const (
	Tree	Type = '#'
	Ground	Type = '.'
)

func at(input string, x, y, width int) Type {
	return Type(input[y*width+y+x])
}

func day03a(input string) {
	result := 0
	width := strings.Index(input, "\n")
	height := len(input)/width
	for index, ch := range input {
		if Type(ch) != Tree {
			continue
		}
		y := index/(width+1)
		x := index - y*(width+1)
		for size := 1; size < min(width - x, height - y); size++ {
			if	at(input, x + size, y, width)		== Tree &&
				at(input, x + size, y + size, width)	== Tree &&
				at(input, x, y + size, width)		== Tree {
				result++
			}
		}	
	}
	fmt.Println(result)
}

func day03b(input string) {
	result := 0
	width := strings.Index(input, "\n")
	height := len(input)/width
	for index, ch := range input {
		if Type(ch) != Tree {
			continue
		}
		y1 := index/(width+1)
		x1 := index - y1*(width+1)
		for x2 := x1 + 1; x2 < width; x2++ {
			for y2 := y1; y2 < height; y2++ {
				dx := x2 - x1
				dy := y2 - y1
				x3 := x2 - dy
				y3 := y2 + dx
				x4 := x3 - dx
				y4 := y3 - dy

				if x3 < 0 || x4 < 0 || y3 < 0 || y4 < 0 || x3 >= width || x4 >= width || y3 >= height || y4 >= height {
					continue
				}

				if at(input, x2, y2, width) != Tree || at(input, x3, y3, width) != Tree || at(input, x4, y4, width) != Tree {
					continue
				}

				result++
			}
		}
	}
        fmt.Println(result)
}
