// runtime.(*mProfCycleHolder).setFlushed
retval_41718 __gostk runtime__ptr_mProfCycleHolder_setFlushed(runtime_mProfCycleHolder *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  unsigned int v4; // [sp+8h] [bp-10h]
  char v5; // [sp+10h] [bp-8h]
  retval_41718 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    value_low = SLOBYTE(c->value.value);
    internal_runtime_atomic_Load();
    internal_runtime_atomic_Cas();
  }
  while ( !v5 );

  result.cycle = v4 >> 1;
  result.alreadyFlushed = (v4 & 1) != 0;
  return result;
}
