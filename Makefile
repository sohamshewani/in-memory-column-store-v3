# Makefile for in-memory-column-store

all: column_store storage_manager query_processor dictionary_manager

column_store: src/column_store.o
	g++ -o $@ $^ -lpthread -lm

storage_manager: src/storage_manager.o
	g++ -o $@ $^ -lpthread -lm

query_processor: src/query_processor.o
	g++ -o $@ $^ -lpthread -lm

dictionary_manager: src/dictionary_manager.o
	g++ -o $@ $^ -lpthread -lm

src/%.o: src/%.cpp include/%.h
	g++ -c -o $@ $<

check: column_store storage_manager query_processor dictionary_manager
	./column_store
	./storage_manager
	./query_processor
	./dictionary_manager

integration-tests: column_store storage_manager query_processor dictionary_manager
	./tests/integration_test_suite

.PHONY: clean

clean:
	rm -f column_store storage_manager query_processor dictionary_manager src/*.o