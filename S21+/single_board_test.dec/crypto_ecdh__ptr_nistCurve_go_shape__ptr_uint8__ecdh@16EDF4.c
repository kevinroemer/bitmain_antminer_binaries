// crypto/ecdh.(*nistCurve[go.shape.*uint8]).ecdh
retval_16EDF4 __gostk crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh(
        crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param12 c,
        crypto_ecdh_PrivateKey_0 *local,
        crypto_ecdh_PublicKey_0 *remote)
{
  int v3; // r10
  int v4; // r1
  int v5; // r4
  uint8 *v6; // [sp+4h] [bp-24h]
  int v7; // [sp+8h] [bp-20h]
  int v8; // [sp+10h] [bp-18h]
  uint8 *v9; // [sp+14h] [bp-14h]
  void *v10; // [sp+18h] [bp-10h]
  void *v11; // [sp+1Ch] [bp-Ch]
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param13 p; // [sp+24h] [bp-4h]
  retval_16EDF4 remotea; // [sp+38h] [bp+10h]
  _slice_uint8 publicKey; // 0:^C.12

  v4 = *(_DWORD *)(v3 + 8);
  crypto_internal_boring_sig_StandardCrypto();
  (*c->newPoint)();
  v5 = *((_DWORD *)remotea._r0.array + 3);
  v7 = *((_DWORD *)remotea._r0.array + 2);
  v8 = *((_DWORD *)remotea._r0.array + 4);
  ((void (*)(void))local->privateKey.array)();
  if ( v10 )
  {
    remotea._r0.len = 0;
    remotea._r0.cap = 0;
    remotea._r1.tab = nullptr;
    remotea._r1.data = v10;
  }
  else
  {
    p = v9;
    v6 = v9;
    publicKey = remote->publicKey;
    ((void (__gostk *)(uint8 *))local->privateKey.len)(v6);
    if ( v11 )
    {
      remotea._r0.len = 0;
      remotea._r0.cap = 0;
      remotea._r1.tab = nullptr;
      remotea._r1.data = v11;
    }
    else
    {
      remotea._r0.len = ((int (__gostk *)(crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param13))local->privateKey.cap)(p);
      *(_slice_uint8 *)&remotea._r0.cap = publicKey;
    }
  }

  return remotea;
}
