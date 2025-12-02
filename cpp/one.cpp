/**
 *  day 1: https://adventofcode.com/2025/day/1
 * 
 */
 #include <iostream>
 #include <vector>
 #include <string>

 #include "../input/io.hpp"
 
 int password () {
    std::vector<std::string> input = aoc::read_whole_input("one", "a");
    int curr = 50;
    int ct = 0;
    
    for (std::string s : input) {
      char d = s[0];
      int amt = std::stoi(s.substr(1)) % 100;
      int t;
      if (d == 'L') {
         t = curr - amt;
         if (t < 0) t = 100 + t;
      } else {
         t = curr + amt;
         if (t > 99) t -= 100;
      }
      if (t == 0) ct++;
      curr = t;
    }
    
    return ct;
 }

 
 int simulate_password_1 () {
    std::vector<std::string> input = aoc::read_whole_input("one", "a");
    int curr = 50;
    int ct = 0;
    
    for (std::string s : input) {
      char d = s[0];
      int delta = std::stoi(s.substr(1));

      // brute force
      while (delta > 0) {
         if (d == 'L') {
            curr -= 1;
         } else {
            curr += 1;
         }

         if (curr < 0) {
            curr = 99;
         } else if (curr > 99) {
            curr = 0;
         }

         delta--;
      }

      // sol 1 test
      if (curr == 0) {
         ct++;
      }
   }
   return ct;
 }
 
 int simulate_password_2 () {
    std::vector<std::string> input = aoc::read_whole_input("one", "a");
    int curr = 50;
    int ct = 0;
    
    for (std::string s : input) {
      char d = s[0];
      int delta = std::stoi(s.substr(1));

      // brute force
      while (delta > 0) {
         if (d == 'L') {
            curr -= 1;
         } else {
            curr += 1;
         }

         if (curr < 0) {
            curr = 99;
         } else if (curr > 99) {
            curr = 0;
         }

         delta--;

         // sol 2 test
         if (curr == 0) {
               ct++;
         }
      }
   }
   return ct;
 }

long long chat() {
    auto lines = aoc::read_whole_input("one", "a");

    long long hits = 0;
    long long curr = 50;

    for (auto &s : lines) {
        if (s.empty()) continue;

        char d = s[0];
        long long delta = stoll(s.substr(1));

        long long dist;

        if (d == 'R') {
            dist = (100 - curr) % 100;
        } else {
            dist = curr % 100;
        }

        // If dist == 0, first valid hit is at k = 100 (NOT at 0)
        if (dist == 0) dist = 100;

        if (delta >= dist) {
            hits += 1 + (delta - dist) / 100;
        }

        // Update current position
        long long step = delta % 100;
        if (d == 'R') {
            curr = (curr + step) % 100;
        } else {
            curr = (curr - step + 100) % 100;
        }
    }

    return hits;
}

int claude() {
    std::vector<std::string> input = aoc::read_whole_input("one", "a");

    int curr = 50;
    long long ct = 0;

    for (const std::string& s : input) {
        if (s.empty()) continue;
        
        char d = s[0];
        long long delta = std::stoll(s.substr(1));

        // Calculate distance to next 0
        long long dist;
        if (d == 'R') {
            dist = (100 - curr) % 100;
        } else {
            dist = curr % 100;
        }
        
        // If dist == 0, we're at 0, so first hit is at k=100
        if (dist == 0) dist = 100;
        
        // Count all hits: first at dist, then every 100 steps after
        if (delta >= dist) {
            ct += 1 + (delta - dist) / 100;
        }
        
        // Update current position
        long long step = delta % 100;
        if (d == 'R') {
            curr = (curr + step) % 100;
        } else {
            curr = (curr - step + 100) % 100;
        }
    }

    return ct;
}

 int main() {
    // challenge 1: count number of times dial lands on a 0 during a sequence of rotations
    std::cout << simulate_password_1() << std::endl;

    // challenge 2: count the number of times the dial clicks past 0 during a sequence of rotations
    std::cout << simulate_password_2() << std::endl;

    // bruh
    std::cout << chat() << std::endl;
    std::cout << claude() << std::endl;
 }