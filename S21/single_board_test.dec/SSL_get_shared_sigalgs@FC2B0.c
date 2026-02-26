int __fastcall SSL_get_shared_sigalgs(
        int a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _BYTE *a6,
        _BYTE *a7)
{
  int v7; // r4
  int v8; // r5
  int v10; // r1

  v7 = a2 >> 31;
  v8 = *(_DWORD *)(a1 + 3976);
  if ( !v8 )
  {
    v7 = 1;
  }

  if ( v7 )
  {
    return 0;
  }

  if ( ((int)a2 >= *(_DWORD *)(a1 + 3980)) | (*(_DWORD *)(a1 + 3980) >> 31) )
  {
    return 0;
  }

  v10 = *(_DWORD *)(v8 + 4 * a2);
  if ( a4 )
  {
    *a4 = *(_DWORD *)(v10 + 8);
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)(v10 + 16);
  }

  if ( a5 )
  {
    *a5 = *(_DWORD *)(v10 + 24);
  }

  if ( a6 )
  {
    *a6 = *(_WORD *)(v10 + 4);
  }

  if ( a7 )
  {
    *a7 = HIBYTE(*(_WORD *)(v10 + 4));
  }

  return *(_DWORD *)(a1 + 3980);
}
