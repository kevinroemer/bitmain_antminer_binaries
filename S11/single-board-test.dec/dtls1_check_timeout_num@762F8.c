int __fastcall dtls1_check_timeout_num(int a1)
{
  int v1; // r2
  unsigned int v3; // r3
  unsigned int v5; // r3
  int wbio; // r0
  unsigned int v7; // r0
  int v8; // r2

  v1 = *(_DWORD *)(a1 + 92);
  v3 = *(_DWORD *)(v1 + 704) + 1;
  *(_DWORD *)(v1 + 704) = v3;
  if ( v3 <= 2 )
  {
    return 0;
  }

  if ( (SSL_ctrl(a1, 32, 0, 0) & 0x1000) != 0 )
  {
    v5 = *(_DWORD *)(*(_DWORD *)(a1 + 92) + 704);
  }
  else
  {
    wbio = SSL_get_wbio(a1);
    v7 = BIO_ctrl(wbio, 47, 0, 0);
    v8 = *(_DWORD *)(a1 + 92);
    v5 = *(_DWORD *)(v8 + 704);
    if ( v7 < *(_DWORD *)(v8 + 604) )
    {
      *(_DWORD *)(v8 + 604) = v7;
    }
  }

  if ( v5 <= 12 )
  {
    return 0;
  }

  ERR_put_error(20, 316, 312, "d1_lib.c", 480);
  return -1;
}
