int __fastcall SSL_CTX_flush_sessions(int result, int a2)
{
  int v2; // r3
  int v3; // r5
  int v4; // r0
  _DWORD v5[2]; // [sp+4h] [bp-10h] BYREF
  int v6; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(result + 16);
  v5[0] = result;
  v6 = v2;
  if ( v2 )
  {
    v5[1] = a2;
    CRYPTO_lock(9, 12, "ssl_sess.c", 1115);
    v3 = *(_DWORD *)(v6 + 32);
    v4 = v6;
    *(_DWORD *)(v6 + 32) = 0;
    lh_doall_arg(v4, timeout_LHASH_DOALL_ARG, v5);
    *(_DWORD *)(v6 + 32) = v3;
    return CRYPTO_lock(10, 12, "ssl_sess.c", 1121);
  }

  return result;
}
