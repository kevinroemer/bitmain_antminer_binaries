int __fastcall SSL_get_sigalgs(int a1, int a2, unsigned int a3, unsigned int a4, int *a5, _BYTE *a6, _BYTE *a7)
{
  int v8; // r4
  int v9; // r5
  unsigned __int8 *v10; // r4

  v8 = *(_DWORD *)(a1 + 152);
  v9 = *(_DWORD *)(v8 + 292);
  if ( !v9 )
  {
    return 0;
  }

  if ( a2 < 0 )
  {
    return *(_DWORD *)(v8 + 296) >> 1;
  }

  if ( 2 * a2 < *(_DWORD *)(v8 + 296) )
  {
    v10 = (unsigned __int8 *)(v9 + 2 * a2);
    if ( a7 )
    {
      *a7 = *(_BYTE *)(v9 + 2 * a2);
    }

    if ( a6 )
    {
      *a6 = v10[1];
    }

    tls1_lookup_sigalg(__SPAIR64__(a3, a4), a5, v10);
    v8 = *(_DWORD *)(a1 + 152);
    return *(_DWORD *)(v8 + 296) >> 1;
  }

  return 0;
}
