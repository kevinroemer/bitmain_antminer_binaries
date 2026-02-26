// runtime.cansemacquire
bool __gostk runtime_cansemacquire(uint32 *addr)
{
  int v1; // r10
  int v2; // r1
  int v3; // [sp+8h] [bp-Ch]
  char v4; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    internal_runtime_atomic_Load();
    if ( !v3 )
    {
      break;
    }

    internal_runtime_atomic_Cas();
    if ( v4 )
    {
      return 1;
    }
  }

  return 0;
}
