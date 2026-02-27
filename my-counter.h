#pragma once
#include "glib-object.h"

#define MY_TYPE_COUNTER (my_counter_get_type())
G_DECLARE_FINAL_TYPE (MyCounter,my_counter, MY, COUNTER, GObject)

MyCounter* my_counter_new(void);
void my_counter_increment(MyCounter* counter);
int my_counter_get_value(MyCounter* counter);



