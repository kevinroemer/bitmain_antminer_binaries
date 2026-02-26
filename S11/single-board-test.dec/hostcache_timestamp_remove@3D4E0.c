bool __fastcall hostcache_timestamp_remove(_DWORD *a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a2 + 4);
  return v2 && a1[1] - v2 >= *a1;
}
