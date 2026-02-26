// crypto/tls.(*halfConn).setTrafficSecret
void __gostk crypto_tls__ptr_halfConn_setTrafficSecret(
        crypto_tls_halfConn_1 *hc,
        crypto_tls_cipherSuiteTLS13_0 *suite,
        int level,
        _slice_uint8 secret)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  signed __int32 len; // r0
  crypto_tls_halfConn_1 *v8; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  internal_abi_Type *v11; // r0
  uint8 *v12; // r1
  crypto_tls_halfConn_1 *v13; // r2
  _slice_uint8 trafficSecret; // [sp+8h] [bp-24h]
  retval_23E550 v15; // [sp+14h] [bp-18h]

  v6 = *(_DWORD *)(v5 + 8);
  len = secret.len;
  v8 = hc;
  hc->trafficSecret.len = secret.len;
  cap = secret.cap;
  hc->trafficSecret.cap = secret.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = secret.array;
    *v4 = secret.array;
    v4[1] = v8->trafficSecret.array;
  }
  else
  {
    array = secret.array;
  }

  v8->trafficSecret.array = array;
  v8->level = level;
  trafficSecret.array = array;
  *(_QWORD *)&trafficSecret.len = __PAIR64__(cap, len);
  v15 = crypto_tls__ptr_cipherSuiteTLS13_trafficKey(suite, trafficSecret);
  v15.key.cap = (*(int (__gostk **)(uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))suite->aead)(
                  v15.key.array,
                  v15.key.len,
                  v15.key.cap,
                  v15.iv.array,
                  v15.iv.len,
                  v15.iv.cap);
  v11 = (internal_abi_Type *)v15.key.cap;
  if ( v15.key.cap )
  {
    v11 = *(internal_abi_Type **)(v15.key.cap + 4);
  }

  v12 = v15.iv.array;
  v13 = hc;
  hc->cipher._type = v11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = v12;
    v4[1] = (uint8 *)v13->cipher.data;
  }

  v13->cipher.data = v12;
  runtime_memclrNoHeapPointers();
}
