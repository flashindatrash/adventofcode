package main

import (
	"fmt"
)

var chars = map[rune]int{
	'r': 0,
	'o': 1,
	'y': 2,
	'g': 3,
	'b': 4,
	'v': 5,
}

func day02a(input string) {
	pos, result := 0, 0
	for _, ch := range input {
		next, _ := chars[ch]

		result += next - pos
		if next <= pos {
			result += len(chars)
		}

		pos = next
	}

	fmt.Println(result)
}

func day02b(input string) {
	program := make(map[int]int)
	for _, ch := range input {
		if i, ok := chars[ch]; ok {
			program[i]++
		}
	}

	pos, result := 0, 0
	for len(program) > 0 {
		for i := 0; i < len(chars); i++ {
			next := pos - i
			if next < 0 {
				next += len(chars)
			}

			if _, ok := program[next]; ok {
				program[next]--
				if (program[next] == 0) {
					delete(program, next)
				}

				result += len(chars) - i

				pos = next
				break
			}
		}
	}

	fmt.Println(result)
}