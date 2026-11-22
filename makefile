all: bin/xmlParser.bin

bin/xmlParser.bin:
	g++ src/xmlParser.cpp -o bin/xmlParser.bin #using g++ because gcc wasn't link c++ librarys right for some reason
	@chmod +x bin/xmlParser.bin #might not be needed
	@echo "This only works on Linux so there is no .exe binary. See comments in source code"
	@echo "You can run it in Linux with \"./bin/xmlParser.bin 'filepath'\" "
clean:
	@echo "Nothing to Clean"
