// crypto/tls.(*certCache).active.func1
crypto_tls_activeCert_0 *__gostk crypto_tls__ptr_certCache_active_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v_low; // r11
  int state_low; // r11
  interface__0 ptr; // [sp+8h] [bp-44h]
  int v6; // [sp+10h] [bp-3Ch]
  int v7; // [sp+14h] [bp-38h]
  runtime_tmpBuf buf; // [sp+1Ch] [bp-30h] BYREF
  crypto_tls_cacheEntry_0 *e; // [sp+3Ch] [bp-10h]
  crypto_tls_certCache_0 *cc; // [sp+40h] [bp-Ch]
  string v11; // [sp+44h] [bp-8h] BYREF
  crypto_tls_activeCert_0 *result; // [sp+50h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  e = *(crypto_tls_cacheEntry_0 **)(v0 + 4);
  v_low = SLOBYTE(e->refs.v);
  cc = *(crypto_tls_certCache_0 **)(v0 + 8);
  sync_atomic_AddInt64();
  if ( v7 == 0 && v6 == 0 )
  {
    state_low = SLOBYTE(cc->Map.mu.state);
    v11 = runtime_slicebytetostring((runtime_tmpBuf *)buf, e->cert->Raw.array, e->cert->Raw.len);
    ptr._type = (internal_abi_Type *)&RTYPE_string;
    ptr.data = &v11;
    sync__ptr_Map_LoadAndDelete(&cc->Map, ptr);
  }

  return result;
}
