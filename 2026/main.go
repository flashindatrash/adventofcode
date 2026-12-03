package main

import (
	"fmt"
	"os"
)

func main() {
	if len(os.Args) < 3 {
		fmt.Println("Usage: go run . <day> <part>")
		return
	}

	day := os.Args[1]
	part := os.Args[2]

	input, err := os.ReadFile("day" + day + ".input")
	if (err != nil) {
		panic(err)
	}

	data := string(input)

	switch day + part {
	case "01a": day01a(data)
	case "01b": day01b(data)
	case "02a": day02a(data)
	case "02b": day02b(data)
	case "03a": day03a(data)
	case "03b": day03b(data)
	default:
		fmt.Println("Day not found")
	}
}
