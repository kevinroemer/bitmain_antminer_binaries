// crypto/tls.(*certCache).active
crypto_tls_activeCert_0 *__gostk crypto_tls__ptr_certCache_active(
        crypto_tls_certCache_0 *cc,
        crypto_tls_cacheEntry_0 *e)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v_low; // r11
  crypto_tls_activeCert *p_crypto_tls_activeCert; // r1
  crypto_x509_Certificate *cert; // r3
  _DWORD *v8; // r0
  crypto_tls_cacheEntry_0 *v9; // r1
  crypto_tls_certCache_0 *v10; // r2
  interface__0 typ; // [sp+4h] [bp-18h]
  interface__0 finalizer; // [sp+Ch] [bp-10h]
  crypto_tls_activeCert_0 *a; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v_low = SLOBYTE(e->refs.v);
  sync_atomic_AddInt64();
  p_crypto_tls_activeCert = (crypto_tls_activeCert *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_activeCert);
  cert = (crypto_x509_Certificate *)e->cert;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v2 = cert;
  }

  a = (crypto_tls_activeCert_0 *)p_crypto_tls_activeCert;
  p_crypto_tls_activeCert->cert = cert;
  v8 = runtime_newobject((internal_abi_Type *)&stru_2DCC28);
  *v8 = crypto_tls__ptr_certCache_active_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = e;
    *v2 = e;
    v10 = cc;
    v2[1] = cc;
  }
  else
  {
    v9 = e;
    v10 = cc;
  }

  v8[1] = v9;
  v8[2] = v10;
  typ._type = (internal_abi_Type *)&RTYPE__ptr_crypto_tls_activeCert;
  typ.data = a;
  finalizer._type = &RTYPE_PTR_func_ptr_crypto_tls_activeCert;
  finalizer.data = v8;
  runtime_SetFinalizer(typ, finalizer);
  return a;
}
