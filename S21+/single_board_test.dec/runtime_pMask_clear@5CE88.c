// runtime.pMask.clear
void __gostk runtime_pMask_clear(runtime_pMask p, int32 id)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 v4; // r2
  int32 v5; // r0
  int v6; // r4
  uint32 *array; // r1
  int v8; // [sp+Ch] [bp-14h]
  char v9; // [sp+10h] [bp-10h]
  uint32 mask; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = id % 32;
  if ( id % 32 < 0 )
  {
    runtime_panicshift();
  }

  v5 = id / 32;
  v6 = 1 << v4;
  if ( p.len <= (unsigned int)(id / 32) )
  {
    runtime_panicIndex();
  }

  array = p.array;
  if ( v4 >= 256 )
  {
    v6 = 0;
  }

  for ( mask = v6; ; v6 = mask )
  {
    v8 = array[v5] & ~v6;
    internal_runtime_atomic_Cas();
    if ( v9 )
    {
      break;
    }

    v5 = id / 32;
    array = p.array;
  }
}
