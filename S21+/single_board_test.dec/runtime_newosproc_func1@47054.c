// runtime.newosproc.func1
int32 __gostk runtime_newosproc_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // [sp+8h] [bp-14h]
  int v4; // [sp+10h] [bp-Ch]
  int v5; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 4);
  v4 = **(_DWORD **)(v0 + 8);
  runtime_clone();
  if ( v5 < 0 )
  {
    return -v5;
  }
  else
  {
    return 0;
  }
}
