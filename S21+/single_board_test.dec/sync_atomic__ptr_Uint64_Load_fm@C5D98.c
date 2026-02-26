// sync/atomic.(*Uint64).Load-fm
uint64 __gostk sync_atomic__ptr_Uint64_Load_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uint64 **v3; // r1
  int v4; // r11
  int v5; // [sp+4h] [bp-Ch] BYREF
  uint64 v6; // [sp+8h] [bp-8h]
  uint64 result; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(uint64 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &result == *v3 )
    {
      *v3 = (uint64 *)&v5;
    }
  }

  v4 = **(char **)(v0 + 4);
  v5 = *(_DWORD *)(v0 + 4);
  sync_atomic_LoadUint64();
  return v6;
}
