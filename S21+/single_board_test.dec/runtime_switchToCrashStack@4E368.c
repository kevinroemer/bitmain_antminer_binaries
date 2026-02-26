// runtime.switchToCrashStack
void __gostk runtime_switchToCrashStack(func fn)
{
  char v1; // [sp+10h] [bp-4h]
  runtime_g_0 *me; // [sp+14h] [bp+0h]

  internal_runtime_atomic_Casp1();
  if ( v1 )
  {
    runtime_switchToCrashStack0();
  }

  internal_runtime_atomic_Loadp();
  if ( !me )
  {
    runtime_writeErrData((uint8 *)"fatal: recursive switchToCrashStack\n", 36);
    runtime_abort();
  }

  runtime_usleep();
  runtime_writeErrData((uint8 *)"fatal: concurrent switchToCrashStack\n", 37);
  runtime_abort();
}
