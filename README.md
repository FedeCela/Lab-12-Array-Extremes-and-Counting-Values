# Lab-12-Array-Extremes-and-Counting-Values


# CIS-165-W198

# Program 1: Array Minimum and Maximum

I will create an integer array named values with 5 elements. I will use rand() and a for loop to populate the array with random numbers. Then, I will use another for loop to find the smallest and largest values. I will initialize the minimum and maximum using the first element of the array and compare the other elements to find the results. Finally, I will display the array, smallest value, and largest value.

# Program 2: Count Values Below a Target
I will create an integer array with 10 elements using the named constant SIZE = 10. I will use rand() and a for loop to populate the array with random numbers. Then, I will ask the user to enter an integer target. I will use another for loop to count how many array elements are strictly less than the target. Finally, I will display the array, target, and total count.

**Random Number Range:** [Write the range you use in both programs. Make sure it matches your code.]

## 2. Compile and Run Instructions

I used C++17 to compile and run both programs separately.


**Run Method:** [Write whether you used OnlineGDB or another method.]

## 3. Test Results

### Program 1: Array Minimum and Maximum

**Test 1: Positive numbers**

- Input array: [8, 3, 12, 3, 6]
- Expected result: Smallest = 3, Largest = 12
- Actual result: [Write your actual result]
- Match: [Yes/No]

**Test 2: Negative numbers**

- Input array: [-8, -3, -12, -3, -6]
- Expected result: Smallest = -12, Largest = -3
- Actual result: [Write your actual result]
- Match: [Yes/No]

**Test 3: Repeated numbers**

- Input array: [5, 5, 5, 5, 5]
- Expected result: Smallest = 5, Largest = 5
- Actual result: [Write your actual result]
- Match: [Yes/No]

**Test 4: Additional test**

- Input array: [Choose your own 5 numbers]
- Expected result: [Calculate the smallest and largest]
- Actual result: [Write your actual result]
- Match: [Yes/No]
- What this test checks: [Explain what you wanted to test.]

**Test 5: Final random run**

- Actual random array: [Write the 5 numbers generated]
- Expected result: [Manually determine smallest and largest]
- Actual result: [Write the program's output]
- Match: [Yes/No]

### Program 2: Count Values Below a Target

**Test 1: Target 10**

- Input array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]
- Target: 10
- Expected result: 2
- Actual result: [Write your actual result]
- Match: [Yes/No]

**Test 2: Target 0**

- Input array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]
- Target: 0
- Expected result: 0
- Actual result: [Write your actual result]
- Match: [Yes/No]

**Test 3: Target 200**

- Input array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]
- Target: 200
- Expected result: 10
- Actual result: [Write your actual result]
- Match: [Yes/No]

**Test 4: Additional test**

- Input array: [Choose your own 10 numbers]
- Target: [Choose your own target]
- Expected result: [Calculate how many numbers are below the target]
- Actual result: [Write your actual result]
- Match: [Yes/No]
- What this test checks: [Explain what you wanted to test.]

**Test 5: Final random run**

- Actual random array: [Write the 10 numbers generated]
- Target: [Write your target]
- Expected result: [Manually count how many numbers are below the target]
- Actual result: [Write the program's output]
- Match: [Yes/No]

### Final Testing Check

I restored the `rand()` population in both programs after completing the temporary fixed-array tests. I compiled and ran both final programs again.

- Program 1: [Write whether it compiled and ran successfully.]
- Program 2: [Write whether it compiled and ran successfully.]

## 4. Explain Your Code

**1. Why should minimum and maximum start with an actual array element?**

Minimum and maximum should start with an actual array element because it allows the program to compare all the numbers correctly. If they start at zero, negative numbers could give incorrect results.

**2. How do your for-loop bounds match the array sizes?**

The first program uses 5 elements, so the loop goes from 0 to 4. The second program uses 10 elements, so the loop goes from 0 to 9. This makes sure every element is checked without going outside the array.

**3. Why does the count use `<` rather than `<=`, and when is the counter initialized?**

The program uses `<` because it should only count numbers that are strictly less than the target. Numbers equal to the target should not count. The counter is initialized to zero before the loop starts.

**4. What do your zero-match, all-match, and repeated-value tests check?**

The zero-match test checks if the program correctly counts zero numbers below the target. The all-match test checks if all 10 numbers are counted when they are below the target. The repeated-value test checks if the minimum and maximum are correct when all the array elements are the same.
