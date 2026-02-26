int __fastcall tls1_set_server_sigalgs(_DWORD *a1)
{
  _DWORD *v1; // r3
  void *v3; // r0
  int v4; // r1
  int result; // r0
  int v6; // r2

  v1 = (_DWORD *)a1[38];
  v3 = (void *)v1[79];
  if ( v3 )
  {
    CRYPTO_free(v3);
    v1 = (_DWORD *)a1[38];
    v1[79] = 0;
    v1[80] = 0;
  }

  v4 = v1[73];
  v1[17] = 0;
  v1[21] = 0;
  v1[24] = 0;
  v1[28] = 0;
  v1[31] = 0;
  v1[35] = 0;
  v1[38] = 0;
  v1[42] = 0;
  v1[45] = 0;
  v1[49] = 0;
  v1[52] = 0;
  v1[56] = 0;
  v1[59] = 0;
  v1[63] = 0;
  v1[66] = 0;
  v1[70] = 0;
  if ( !v4 )
  {
    ssl_cert_set_default_md(v1);
    return 1;
  }

  if ( !tls1_process_sigalgs(a1) )
  {
    ERR_put_error(20, 335, 65, "t1_lib.c", 3003);
    v6 = 80;

LABEL_x536:
    ssl3_send_alert(a1, 2, v6);
    return 0;
  }

  result = 1;
  if ( !*(_DWORD *)(a1[38] + 316) )
  {
    ERR_put_error(20, 335, 376, "t1_lib.c", 3010);
    v6 = 47;
    goto LABEL_x536;
  }

  return result;
}
