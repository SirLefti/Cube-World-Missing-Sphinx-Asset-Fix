CXX = g++

CXXFLAGS = -O2 -Wall
LDFLAGS = -shared -static -static-libgcc -static-libstdc++ -s

.PHONY: all
all: MissingSphinxAssetFix.dll MissingSphinxAssetServerFix.dll

MissingSphinxAssetFix.dll: main.cpp patch.h
	$(CXX) $(CXXFLAGS) -o $@ $< $(LDFLAGS)

MissingSphinxAssetServerFix.dll: server.cpp patch.h
	$(CXX) $(CXXFLAGS) -o $@ $< $(LDFLAGS)
