int __fastcall SSL_CTX_flush_sessions(int result, int a2)
{
  int v2; // r3
  int v3; // r4
  int v4; // r0
  int down_load; // r5
  _DWORD v6[2]; // [sp+4h] [bp-10h] BYREF
  int v7; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(result + 20);
  v6[0] = result;
  v7 = v2;
  if ( v2 )
  {
    v3 = result;
    v4 = *(_DWORD *)(result + 536);
    v6[1] = a2;
    CRYPTO_THREAD_write_lock(v4);
    down_load = OPENSSL_LH_get_down_load(*(_DWORD *)(v3 + 20));
    OPENSSL_LH_set_down_load(*(_DWORD *)(v3 + 20), 0);
    OPENSSL_LH_doall_arg(v7, timeout_cb, v6);
    OPENSSL_LH_set_down_load(*(_DWORD *)(v3 + 20), down_load);
    return CRYPTO_THREAD_unlock(*(_DWORD *)(v3 + 536));
  }

  return result;
}
