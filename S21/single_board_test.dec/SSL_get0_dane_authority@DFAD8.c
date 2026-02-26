int __fastcall SSL_get0_dane_authority(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r3

  if ( a1 == (_DWORD *)-148 )
  {
    return -1;
  }

  if ( OPENSSL_sk_num(a1[38], a2, a3) <= 0 || a1[310] )
  {
    return -1;
  }

  if ( a1[40] )
  {
    if ( a2 )
    {
      *a2 = a1[41];
    }

    if ( a3 )
    {
      if ( a1[41] )
      {
        v6 = 0;
      }
      else
      {
        v6 = *(_DWORD *)(a1[40] + 12);
      }

      *a3 = v6;
    }
  }

  return a1[43];
}
