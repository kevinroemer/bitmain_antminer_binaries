// runtime.(*mProfCycleHolder).increment
void __gostk runtime__ptr_mProfCycleHolder_increment(runtime_mProfCycleHolder *c)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  char v4; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    value_low = SLOBYTE(c->value.value);
    internal_runtime_atomic_Load();
    internal_runtime_atomic_Cas();
  }
  while ( !v4 );
}
