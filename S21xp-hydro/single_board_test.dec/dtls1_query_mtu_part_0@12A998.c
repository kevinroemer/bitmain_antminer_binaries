int __fastcall dtls1_query_mtu_part_0(int a1)
{
  int v2; // r5
  int wbio; // r0
  int v4; // r0
  int v5; // r3
  unsigned int v6; // r5
  int v7; // r0
  int v8; // r5
  int v9; // r0
  int v10; // r0

  v2 = *(_DWORD *)(a1 + 92);
  wbio = SSL_get_wbio(a1);
  v4 = BIO_ctrl(wbio, 40, 0, 0);
  v5 = *(_DWORD *)(a1 + 92);
  *(_DWORD *)(v2 + 604) = v4;
  v6 = *(_DWORD *)(v5 + 604);
  v7 = SSL_get_wbio(a1);
  if ( v6 < 256 - BIO_ctrl(v7, 49, 0, 0) )
  {
    v8 = *(_DWORD *)(a1 + 92);
    v9 = SSL_get_wbio(a1);
    *(_DWORD *)(v8 + 604) = 256 - BIO_ctrl(v9, 49, 0, 0);
    v10 = SSL_get_wbio(a1);
    BIO_ctrl(v10, 42, *(_DWORD *)(*(_DWORD *)(a1 + 92) + 604), 0);
  }

  return 1;
}
