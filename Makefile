# ============================================================
# CMP2003 – Sorting Lab Makefile (Correct Catch2 setup)
# ============================================================

CXX      = g++
CXXFLAGS = -Wall --std=c++17
TARGET   = runTests

all: $(TARGET)

# ------------------------------------------------------------
# Link everything (ONE main from catch_amalgamated.cpp)
# ------------------------------------------------------------
$(TARGET): test_sorting.o catch_amalgamated.o
	$(CXX) $(CXXFLAGS) test_sorting.o catch_amalgamated.o -o $(TARGET)

# ------------------------------------------------------------
# Compile tests
# test_sorting.cpp includes MainProgram.cpp
# ------------------------------------------------------------
test_sorting.o: test_sorting.cpp MainProgram.cpp
	$(CXX) $(CXXFLAGS) -DCATCH_TESTING -Dmain=student_main -c test_sorting.cpp -o test_sorting.o

# ------------------------------------------------------------
# Compile Catch2 implementation
# ------------------------------------------------------------
catch_amalgamated.o: catch_amalgamated.cpp
	$(CXX) $(CXXFLAGS) -c catch_amalgamated.cpp -o catch_amalgamated.o

# ------------------------------------------------------------
# Run tests
# ------------------------------------------------------------
test: $(TARGET)
	./$(TARGET) --success --durations yes

task1: $(TARGET)
	./$(TARGET) "[task1]" --success

task2: $(TARGET)
	./$(TARGET) "[task2]" --success

task3: $(TARGET)
	./$(TARGET) "[task3]" --success

task4: $(TARGET)
	./$(TARGET) "[task4]" --success

clean:
	rm -f *.o $(TARGET)
