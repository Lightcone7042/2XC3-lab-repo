# just compile the thing
gr: gr.c
	gcc -Wall gr.c -o gr

clean:
	rm -f gr