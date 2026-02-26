int __fastcall Curl_dupset(_DWORD *a1, int a2)
{
  int v4; // r4
  int v5; // r6
  const char *v6; // t1
  void **v7; // r0
  int v8; // r5
  int v10; // r4
  size_t v11; // r0
  int v12; // r0

  v4 = 0;
  v5 = a2 + 828;
  memcpy(a1 + 84, (const void *)(a2 + 336), 768u);
  memset(a1 + 208, 0, 184u);
  do
  {
    v6 = *(const char **)(v5 + 4);
    v5 += 4;
    v7 = (void **)&a1[v4 + 208];
    ++v4;
    v8 = setstropt(v7, v6);
    if ( v8 )
    {
      return v8;
    }
  }
  while ( v4 != 44 );

  if ( !*(_QWORD *)(a2 + 408) )
  {
    return v8;
  }

  v10 = *(_DWORD *)(a2 + 1012);
  if ( !v10 )
  {
    return v8;
  }

  curlx_sotouz();
  v12 = Curl_memdup(v10, v11);
  a1[253] = v12;
  if ( !v12 )
  {
    return 27;
  }

  a1[99] = v12;
  return 0;
}
