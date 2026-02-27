#include "my-counter.h"

struct _MyCounter {
  GObject parent_instance;
  int value;
};

G_DEFINE_TYPE (MyCounter, my_counter, G_TYPE_OBJECT)

static void my_counter_init(MyCounter* self) {
  self->value = 0;
  g_print("Counter initialized with value %p\n", self);
}

static guint changed_signal_id = 0;

static void my_counter_class_init(MyCounterClass* klass) {
  changed_signal_id = g_signal_new ("changed", G_TYPE_FROM_CLASS (klass), G_SIGNAL_RUN_LAST, 0, NULL , NULL, NULL, G_TYPE_NONE, 0);

}

MyCounter* my_counter_new(void) {
  return g_object_new(MY_TYPE_COUNTER, NULL);
}

int my_counter_get_value(MyCounter* self) {
  return self->value;
}

void my_counter_increment(MyCounter* self) {
  self->value += 1;
  g_signal_emit (self, changed_signal_id, 0);
}

