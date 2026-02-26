int __fastcall SSL_get_shared_sigalgs(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _BYTE *a6, _BYTE *a7)
{
  int v7; // r5
  int v8; // r4
  int v10; // r1
  int v11; // r5

  v7 = *(_DWORD *)(a1 + 152);
  v8 = *(_DWORD *)(v7 + 316);
  if ( !v8 )
  {
    return 0;
  }

  if ( *(_DWORD *)(v7 + 320) <= a2 )
  {
    return 0;
  }

  v10 = 16 * a2;
  v11 = v8 + v10;
  if ( a4 )
  {
    *a4 = *(_DWORD *)(v8 + v10);
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)(v11 + 4);
  }

  if ( a5 )
  {
    *a5 = *(_DWORD *)(v11 + 8);
  }

  if ( a6 )
  {
    *a6 = *(_BYTE *)(v11 + 12);
  }

  if ( a7 )
  {
    *a7 = *(_BYTE *)(v11 + 13);
  }

  return *(_DWORD *)(*(_DWORD *)(a1 + 152) + 320);
}
