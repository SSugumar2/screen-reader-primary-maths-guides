# Counting on the calendar: dates, weeks and ages

- **Grade**: 3
- **Area**: Time and calendar
- **Grid**: a calendar month, 7 columns from Monday to Sunday
- **Prerequisites**: [The calendar on your knuckles](g2-ch09-calendar-and-oclock.md)
- **Verification**: [g3-ch13-calendar-dates-and-ages.cpp](../verification/g3-ch13-calendar-dates-and-ages.cpp)

## The idea in plain words

A calendar is a number line of days folded into rows of 7. Moving down one row adds a week, 7 days, and keeps the same day of the week. Moving along a row adds one day at a time. With these two moves, any date can be found without looking at the calendar: what day the 25th is, when school reopens, or how many weeks there are in a year.

Ages work the same way, counted in years instead of days: on your birthday, one more year is added.

## The object we will explore

**A month of 31 days whose 1st is a Monday.** As a grid with 7 columns, Monday to Sunday:

- Row 1: 1 to 7, Monday to Sunday
- Row 2: 8 to 14
- Row 3: 15 to 21
- Row 4: 22 to 28
- Row 5: 29, 30, 31, on Monday, Tuesday and Wednesday

**A birth certificate** for a girl born on 2 May 2015, written in the date form DD/MM/YYYY as 02/05/2015. It was issued on 18 May 2015.

## Exploration

### Part 1: days of the week

1. **Every date in column 1 is a Monday**: 1, 8, 15, 22, 29. Each is 7 more than the one above.
2. **Thursdays** are in column 4: **4, 11, 18, 25**.
3. **Three days after the 22nd** is the 25th. Moving 3 along the row from Monday: Tuesday, Wednesday, **Thursday**.
4. **Sundays** are in column 7: 7, 14, 21, 28. **4 Sundays**. But there are **5 Mondays**, because the extra days at the end of the month, 29, 30 and 31, fall on Monday, Tuesday and Wednesday.

### Part 2: counting forward

5. **School closes on the 7th for 15 days.** It is closed on the 7th, 8th and so on, 15 days in all, the last being the 21st. **It reopens on the 22nd**: 7 + 15.
6. **A useful check.** 15 days is 2 weeks and 1 day. The 7th is a Sunday; 2 weeks later is the 21st, also a Sunday; 1 more day is Monday the 22nd.

### Part 3: weeks in a year

7. **A year has 365 days.** Make rows of 7: 52 full weeks use up 364 days, and **1 day** is left over. So a year is **52 weeks and 1 day**, not 53 weeks.
8. **What the extra day does.** Because of it, a date such as your birthday falls one day of the week later each year. If it is on a Monday this year, it will be on a Tuesday next year (one day later still if a 29 February comes in between).

### Part 4: dates and ages

9. **Reading 02/05/2015.** The first part is the day, 2; the second is the month, 5, which is May; the last is the year. Born on **2 May 2015**.
10. **How old on 2 May 2025?** That is her birthday, ten years on: **10 years old**.
11. **Her eighth birthday** was on 2 May 2015 + 8 years: **2 May 2023**.
12. **On 2 August 2015** she was 3 months old: May to June, June to July, July to August.
13. **The certificate**, issued on 18 May, came 18 take away 2 = **16 days** after her birth.

### Part 5: an age puzzle

14. **Hetal is twice as old as her brother, and 10 years older than him.** Try ages for the brother: if he is 10, Hetal is twice that, 20, and 20 is 10 more than 10. Both clues fit: **Hetal is 20, her brother is 10**.

## The most important idea

On a calendar, down a row is 7 days later on the same weekday, along a row is 1 day later; a year is 52 weeks and 1 day.

## Mental model to keep

**As a picture.** A long ribbon of days, numbered 1, 2, 3, folded back and forth every 7 days, so that each column of the folds holds the same weekday.

**As a rule, without a picture.** To find the weekday of a date: take away 7s from the date until it is between 1 and 7, and look at what day that is in the first week. The 25th: 25 take away 21 is 4. The 4th is a Thursday, so the 25th is too.

## If you get confused, explore it by touch

- Lay out date cards 1 to 31 in rows of 7 on a table, and put a small object, such as a button, on every Monday. Feel the column.
- Keep a string calendar: a bead for each day of the month, with a bigger bead for each Sunday, and count beads forward for "15 days later".
- Ask family members their birth dates and work out their ages on their next birthdays.

## Check yourself

1. In this month, which dates are Wednesdays?
2. What date is 10 days after the 25th, in the next month?
3. Why are there not 53 weeks in a year?

### Answers

1. 3, 10, 17, 24 and 31.
2. The 4th. The 31st is 6 days after the 25th, and 4 more days make 10.
3. 53 weeks would be 371 days. A year has only 365, which is 52 weeks and 1 day.

## NCERT reference

Grade 3, Maths Mela, Chapter 13, "Time Goes On": the sections on making a calendar for a month, Sundays and Thursdays, school holidays, what changes and stays the same between years, weeks in a year, ages, the birth certificate, and durations in minutes, hours, days and months. The examples in this walkthrough are our own.
