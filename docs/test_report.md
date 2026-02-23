# Test Report for `file_processor_app`

## Test Case 1: Filtering Software Data

### Description
This test verifies that the program correctly reads software data from a file and filters it according to the specified criteria (price > 200 and support period > 3 years).

### Steps
1. The program self-generates a `software_data.txt` file with sample data.
2. The program reads this file.
3. The program filters the data and prints the results to standard output.

### Expected Output
```
Software with price > 200 and support > 3 years:
---------------------------------------------------
Name: OS_Pro, Manufacturer: MegaCorp, Price: 250.00, Support: 5 years
Name: VideoEditor, Manufacturer: CreativeSoft, Price: 350.99, Support: 4 years
---------------------------------------------------
```

### Actual Output
```
Software with price > 200 and support > 3 years:
---------------------------------------------------
Name: OS_Pro, Manufacturer: MegaCorp, Price: 250.00, Support: 5 years
Name: VideoEditor, Manufacturer: CreativeSoft, Price: 350.99, Support: 4 years
---------------------------------------------------
```

### Result
**SUCCESS**: The actual output matches the expected output.
