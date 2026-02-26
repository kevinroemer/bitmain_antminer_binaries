// runtime.strequal
bool __gostk runtime_strequal(void *p, void *q)
{
  int v2; // r10
  int v3; // r1
  int v5; // [sp+4h] [bp-10h]
  int v6; // [sp+8h] [bp-Ch]
  int v7; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( *((_DWORD *)q + 1) != *((_DWORD *)p + 1) )
  {
    return 0;
  }

  v5 = *(_DWORD *)p;
  v6 = *(_DWORD *)q;
  v7 = *((_DWORD *)p + 1);
  runtime_memequal();
  return v8;
}
