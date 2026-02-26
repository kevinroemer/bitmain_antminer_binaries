int __fastcall Curl_ssl_close_all(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v4; // r7
  void *v6; // r0
  int *v7; // r2
  int v8; // r4
  unsigned int v9; // r5

  v4 = a1 + 8512;
  v6 = (void *)a1[8556];
  if ( v6 )
  {
    v7 = (int *)a1[18];
    if ( !v7 || (a3 = *v7, a2 = a3 << 27, (a3 & 0x10) == 0) )
    {
      if ( a1[170] )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          ++v9;
          Curl_ssl_kill_session((int)v6 + v8);
          v8 += 88;
          v6 = (void *)v4[44];
        }
        while ( a1[170] > v9 );
      }

      Curl_cfree(v6);
      v4[44] = 0;
    }
  }

  return Curl_ossl_close_all(a1, a2, a3, a4);
}
