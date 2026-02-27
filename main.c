#include "glib-object.h"
#include "my-counter.h"
static void on_change(MyCounter* counter, gpointer user_data) {
  g_print("SIGNAL RECIEVED\n");
}
int main() {
  MyCounter* counter = my_counter_new();
  g_signal_connect (counter, "changed", G_CALLBACK (on_change), NULL);
  g_print("Current value of counter %d\n", my_counter_get_value (counter));
  my_counter_increment (counter);
  my_counter_increment (counter);
  g_print("New value %d\n", my_counter_get_value (counter));
  return 0;
}
