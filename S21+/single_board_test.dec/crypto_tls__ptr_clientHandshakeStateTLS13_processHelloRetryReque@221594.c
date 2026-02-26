// crypto/tls.(*clientHandshakeStateTLS13).processHelloRetryRequest.(*PrivateKey).PublicKey.func2
void __gostk crypto_tls__ptr_clientHandshakeStateTLS13_processHelloRetryRequest__ptr_PrivateKey_PublicKey_func2()
{
  int v0; // r7
  crypto_ecdh_PublicKey_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_ecdh_PrivateKey_0 *v4; // r0
  crypto_ecdh_PublicKey_0 *v5; // r1
  crypto_ecdh_PrivateKey_0 *v6; // r0
  uint8 *buf; // [sp+4h] [bp-30h]
  uint8 *bufa; // [sp+4h] [bp-30h]
  int a0; // [sp+8h] [bp-2Ch]
  crypto_ecdh_PublicKey_0 *a0_4; // [sp+Ch] [bp-28h]
  crypto_ecdh_PrivateKey_0 *k; // [sp+2Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_ecdh_PrivateKey_0 **)(v0 + 4);
  k = v4;
  if ( v4->boring )
  {
    bufa = (uint8 *)v4->boring;
    crypto_internal_boring__ptr_PrivateKeyECDH_PublicKey();
  }

  buf = (uint8 *)v4->curve.data;
  a0 = *(_DWORD *)(v0 + 4);
  ((void (*)(void))v4->curve.tab[1].Fun[0])();
  v5 = a0_4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v5;
    v6 = k;
    v1[1] = k->publicKey;
  }
  else
  {
    v6 = k;
  }

  v6->publicKey = v5;
}
