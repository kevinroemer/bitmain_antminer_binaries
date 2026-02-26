// runtime.signalstack
void __gostk runtime_signalstack(runtime_stack *s)
{
  uintptr st; // [sp+Ch] [bp-Ch]
  uintptr st_8; // [sp+14h] [bp-4h]

  st_8 = s->hi - s->lo;
  st = s->lo;
  runtime_sigaltstack();
}
