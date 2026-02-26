// runtime.(*activeSweep).markDrained
bool __gostk runtime__ptr_activeSweep_markDrained(runtime_activeSweep *a)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  int v4; // [sp+8h] [bp-Ch]
  char v5; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    value_low = SLOBYTE(a->state.value);
    internal_runtime_atomic_Load();
    if ( v4 < 0 )
    {
      break;
    }

    internal_runtime_atomic_Cas();
    if ( v5 )
    {
      return 1;
    }
  }

  return 0;
}
