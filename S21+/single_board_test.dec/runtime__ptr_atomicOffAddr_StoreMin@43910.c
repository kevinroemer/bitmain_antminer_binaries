// runtime.(*atomicOffAddr).StoreMin
void __gostk runtime__ptr_atomicOffAddr_StoreMin(runtime_atomicOffAddr *b, uintptr addr)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  uintptr v5; // [sp+8h] [bp-14h]
  int v6; // [sp+Ch] [bp-10h]
  char v7; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    value_low = SLOBYTE(b->a.value);
    internal_runtime_atomic_Loadint64();
    if ( v6 < 0 || v6 == 0 && addr > v5 )
    {
      break;
    }

    internal_runtime_atomic_Casint64();
  }
  while ( !v7 );
}
