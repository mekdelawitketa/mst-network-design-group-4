# Test Cases

Run the program with each input below. For cases that run an algorithm, enter
the listed menu choice and then 4 to exit.

## TC-01: Connected graph

**Input**

4
5
1
2
1
2
3
2
3
4
3
1
4
10
1
3
4
3
4

**Expected:** Both algorithms report a connected network with total cost 6.

## TC-02: Disconnected graph

**Input**

3
1
1
2
5
3
4

**Expected:** Both algorithms report a disconnected minimum spanning forest
with total cost 5.

## TC-03: Single building and no connections

**Input**

1
0
3
4

**Expected:** Both algorithms report a connected network with total cost 0
and select no connections.

## TC-04: Zero-cost connection

**Input**

2
1
1
2
0
3
4

**Expected:** Both algorithms report a connected network with total cost 0.

## TC-05: Reject a self-connection

**Input**

2
1
1
1
4
1
2
3
1
4

**Expected:** The program reports that a building cannot connect to itself,
re-prompts for the connection, then reports a connected network with total
cost 3.

## TC-06: Reject an out-of-range building number

**Input**

2
1
3
2
1
1
2
4
1
4

**Expected:** The program reports an invalid building number, re-prompts for
the connection, then reports a connected network with total cost 4.