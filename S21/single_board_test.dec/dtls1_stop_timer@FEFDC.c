int __fastcall dtls1_stop_timer(int a1)
{
  _DWORD *v1; // r1
  int v3; // r2
  int rbio; // r0

  v1 = *(_DWORD **)(a1 + 128);
  v1[94] = 0;
  v1[95] = 0;
  v1[96] = 0;
  v3 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(v3 + 388) = 0;
  *(_DWORD *)(v3 + 392) = 0;
  *(_DWORD *)(*(_DWORD *)(a1 + 128) + 396) = (char *)&loc_F423E + 2;
  rbio = SSL_get_rbio(a1);
  BIO_ctrl(rbio, 45, 0, *(_DWORD *)(a1 + 128) + 388);
  return dtls1_clear_sent_buffer(a1);
}
