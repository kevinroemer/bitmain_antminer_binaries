// crypto/ecdh.(*x25519Curve).privateKeyToPublicKey
crypto_ecdh_PublicKey_0 *__gostk crypto_ecdh__ptr_x25519Curve_privateKeyToPublicKey(
        crypto_ecdh_x25519Curve *c,
        crypto_ecdh_PrivateKey_0 *key)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_ecdh_PublicKey *p_crypto_ecdh_PublicKey; // r0
  crypto_ecdh_PrivateKey_0 *v6; // r1
  void *data; // r3
  uint8 *v8; // r4
  signed __int32 v9; // r3
  _BYTE *v10; // r2
  crypto_ecdh_PrivateKey_0 *v11; // r3
  const char *v12; // r1
  char v13; // t1
  signed __int32 cap; // r6
  interface__0 tab; // [sp+4h] [bp-50h]
  _slice_uint8 point; // [sp+1Ch] [bp-38h]
  _BYTE v17[32]; // [sp+28h] [bp-2Ch] BYREF
  signed __int32 v18; // [sp+48h] [bp-Ch]
  crypto_ecdh_PublicKey_0 *k; // [sp+4Ch] [bp-8h]
  uint8 *v20; // [sp+50h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (char *)key->curve.tab != " v." || !runtime_ifaceeq(key->curve.tab, key->curve.data, c) )
  {
    tab._type = (internal_abi_Type *)&RTYPE_string;
    tab.data = (void *)&::key;
    runtime_gopanic(tab);
  }

  v20 = (uint8 *)runtime_makeslice(
                   (internal_abi_Type *)&RTYPE_uint8,
                   crypto_ecdh_x25519PublicKeySize,
                   crypto_ecdh_x25519PublicKeySize);
  v18 = crypto_ecdh_x25519PublicKeySize;
  p_crypto_ecdh_PublicKey = (crypto_ecdh_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PublicKey);
  v6 = key;
  data = key->curve.data;
  p_crypto_ecdh_PublicKey->curve.tab = key->curve.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data;
    v8 = v20;
    v2[1] = v20;
  }
  else
  {
    v8 = v20;
  }

  k = (crypto_ecdh_PublicKey_0 *)p_crypto_ecdh_PublicKey;
  p_crypto_ecdh_PublicKey->curve.data = data;
  v9 = v18;
  p_crypto_ecdh_PublicKey->publicKey.len = v18;
  p_crypto_ecdh_PublicKey->publicKey.cap = v9;
  p_crypto_ecdh_PublicKey->publicKey.array = v8;
  v10 = v17;
  v11 = v6;
  v12 = "\t";
  do
  {
    v13 = *v12++;
    *v10++ = v13;
  }
  while ( (int)v12 <= (int)&unk_377D5B );

  cap = p_crypto_ecdh_PublicKey->publicKey.cap;
  point.array = v17;
  *(_QWORD *)&point.len = 137438953504LL;
  crypto_ecdh_x25519ScalarMult(p_crypto_ecdh_PublicKey->publicKey, v11->privateKey, point);
  return k;
}
