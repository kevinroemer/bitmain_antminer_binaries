int __fastcall dtls1_stop_timer(int a1)
{
  _BYTE *v1; // r3
  _BYTE *v3; // r3
  int rbio; // r0

  v1 = *(_BYTE **)(a1 + 92);
  v1[696] = 0;
  v1[697] = 0;
  v1[698] = 0;
  v1[699] = 0;
  v1[700] = 0;
  v1[701] = 0;
  v1[702] = 0;
  v1[703] = 0;
  v1[704] = 0;
  v1[705] = 0;
  v1[706] = 0;
  v1[707] = 0;
  v3 = *(_BYTE **)(a1 + 92);
  v3[708] = 0;
  v3[709] = 0;
  v3[710] = 0;
  v3[711] = 0;
  v3[712] = 0;
  v3[713] = 0;
  v3[714] = 0;
  v3[715] = 0;
  *(_WORD *)(*(_DWORD *)(a1 + 92) + 716) = 1;
  rbio = SSL_get_rbio(a1);
  BIO_ctrl(rbio, 45, 0, *(_DWORD *)(a1 + 92) + 708);
  return dtls1_clear_record_buffer(a1);
}
