package main

import (
	"fmt"
	"strings"
	"strconv"
	"sort"
)

func day01a(input string) {
	lines := strings.Split(input, "\n")

	counts := make(map[int]int)
	for _, line := range lines {
		n, err := strconv.Atoi(line)
		if (err != nil) { panic(err) }
		
		counts[n]++
	}

	keys := make([]int, 0, len(counts))
	for key := range counts {
		keys = append(keys, key)
	}

	sort.Slice(keys, func(i, j int) bool {
		return counts[keys[i]] > counts[keys[j]]
	})

	result := 1
	for i := 0; i < min(3, len(keys)); i++ {
		result = result * keys[i]
	}

	fmt.Println(result)
}

func day01b(input string) {
	lines := strings.Split(input, "\n")

	counts := make(map[int]int)
	for _, line := range lines {
		n, err := strconv.Atoi(line)
		if (err != nil) { panic(err) }
		
		counts[n]++
	}

	keys := make([]int, 0, len(counts))
	for key := range counts {
		keys = append(keys, key)
	}

	sort.Slice(keys, func(i, j int) bool {
		return counts[keys[i]] < counts[keys[j]]
	})

	result := 1
	for i := 0; i < min(3, len(keys)); i++ {
		result = result * keys[i]
	}

	fmt.Println(result)
}
