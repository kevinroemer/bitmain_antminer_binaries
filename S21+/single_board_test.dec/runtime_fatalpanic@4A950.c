// runtime.fatalpanic
void __gostk runtime_fatalpanic(runtime__panic_0 *msgs)
{
  int v1; // r10
  int v2; // lr
  char v3; // [sp+Bh] [bp-15h] BYREF
  void (__gostk *v4)(); // [sp+Ch] [bp-14h]
  runtime__panic_0 *v5; // [sp+10h] [bp-10h]
  char *v6; // [sp+14h] [bp-Ch]
  int v7; // [sp+18h] [bp-8h]
  int v8; // [sp+1Ch] [bp-4h]

  v3 = 0;
  v4 = runtime_fatalpanic_func1;
  v5 = msgs;
  v6 = &v3;
  v7 = v1;
  v8 = v2;
  runtime_systemstack();
  if ( v3 )
  {
    runtime_dieFromSignal(6u);
  }

  runtime_systemstack();
  MEMORY[0] = 0;
}
