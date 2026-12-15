/**
  * Advent of Code 2026 — Day 04: Perilous Pier
  * Link: https://adventofcode.com/2026/day/4
*/

import java.io.IOException;
import java.io.BufferedReader;
import java.nio.file.Path;
import java.nio.file.Files;

public class Main {

    private static int barcode(char[] bars) {
        for (int k = 1; k <= bars.length; k++) {
            boolean valid = true;
            char[] pattern = new char[k];

            for (int i = 0; i < bars.length; i++) {
                if (bars[i] == '?') {
                    continue;
                }
                int pos = i % k;
                if (pattern[pos] == '\0') {
                    pattern[pos] = bars[i];
                } else if (pattern[pos] != bars[i]) {
                    valid = false;
                    break;
                }
            }

            if (valid) return k;
        }

        return 0;
    }

    public static void main(String[] args) {
        Path path = Path.of("input.txt");

        try (BufferedReader reader = Files.newBufferedReader(path)) {
            String line;
            int result = 0;

            // Part 2
            StringBuilder builder = new StringBuilder();

            while ((line = reader.readLine()) != null) {
                // part 1
                // result += barcode(line.toCharArray());

                // Part 2
                builder.append(line);
            }

            result = barcode(builder.toString().toCharArray());

            System.out.println(result);

        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}
