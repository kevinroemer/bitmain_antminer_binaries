// runtime.(*atomicOffAddr).Clear
void __gostk runtime__ptr_atomicOffAddr_Clear(runtime_atomicOffAddr *b)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  int v4; // [sp+Ch] [bp-10h]
  char v5; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    value_low = SLOBYTE(b->a.value);
    internal_runtime_atomic_Loadint64();
    if ( v4 < 0 )
    {
      break;
    }

    internal_runtime_atomic_Casint64();
  }
  while ( !v5 );
}
