int __fastcall SSL_get0_dane_tlsa(_DWORD *a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, _DWORD *a5, _DWORD *a6)
{
  _BYTE *v10; // r3

  if ( a1 == (_DWORD *)-148 || OPENSSL_sk_num(a1[38], a2, a3) <= 0 || a1[310] )
  {
    return -1;
  }

  v10 = (_BYTE *)a1[40];
  if ( v10 )
  {
    if ( a2 )
    {
      *a2 = *v10;
    }

    if ( a3 )
    {
      *a3 = *(_BYTE *)(a1[40] + 1);
    }

    if ( a4 )
    {
      *a4 = *(_BYTE *)(a1[40] + 2);
    }

    if ( a5 )
    {
      *a5 = *(_DWORD *)(a1[40] + 4);
    }

    if ( a6 )
    {
      *a6 = *(_DWORD *)(a1[40] + 8);
    }
  }

  return a1[43];
}
