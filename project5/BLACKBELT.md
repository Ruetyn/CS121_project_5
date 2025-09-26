**Algorithm Blackbelt (Adventure Game)**

```
main() {
    open the file for reading
        if file did not open print error and stop
    return 1
    make a string to hold the first line only name it first line
    make an int for the target line named targetLine
    make a string to hold all the lines called line
    make an int for linenumber to increment named lineNumber
    if in the first line:
        prepare the line for splitting
        make a string for to contain the situation
        make a string for the first option
        make a string for the second option
        make a string for the third option
        get the first option
        get the second option
        get the third option
        print out the situation
        print out the options with A, B, or C infront
        have the user decide on option A, B, or C
        store that in a variable called choice
    if choice is A
        targetLine += 1
    elif choice is B
        targetLine += 2
    else
        targetLine += 3
    
    while there is another line in the file:
        lineNumber++
        if lineNumber equals targetLine
            print targetLine

    close the file
    return 0
}
```
