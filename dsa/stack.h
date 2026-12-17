#pragma once
#include <stddef.h>

typedef enum {
  S_ERR_OK,
  S_ERR_UNDERFLOW,
  S_ERR_OVERFLOW,
  S_ERR_EMPTY,
} stack_err_e;

/* @breif Can Make Stack Of Anykind (*type).
@req
- `stack_err_e err`: Status of the last call, including `S_ERR_OK`.
- `size_t size`: Capacity of The Stack.
- `int top`: Stack Pointer That Point That Recent Element.
*/
typedef struct stack_s stack_t;

static inline void stack_pinit(stack_s const *s, const size_t size);

static inline stack_s stack_init(const size_t size);

static inline void stack_push(stack_s const *s, const void *const value);

static inline void stack_pop(stack_s const *s);

static inline void display(stack_s const *s);
