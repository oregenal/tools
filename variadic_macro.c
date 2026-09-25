#define variadic(...) variadic_va(__VA_ARGS__, 0)

int x, y, z;
int a = variadic(x, y, z);
int a = variadic(x);


// Func params magic
struct MagicParams {
	int x;
	float f;
	union {		// Name aliases
		bool b
		bool t
	}
}

#define magic_foo(obj, ...) \
	_magic_foo((obj), (MagicParams){.b = ture, __VA_ARGS__})

void *_magic_foo(obj, MagicParams p) { return NULL; }

obj = magic_foo(obj, .x = 1, .y = 3.14, .t = false);
