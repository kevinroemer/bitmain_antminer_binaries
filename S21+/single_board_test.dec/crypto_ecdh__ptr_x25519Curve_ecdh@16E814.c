// crypto/ecdh.(*x25519Curve).ecdh
retval_16E814 __gostk crypto_ecdh__ptr_x25519Curve_ecdh(
        crypto_ecdh_x25519Curve *c,
        crypto_ecdh_PrivateKey_0 *local,
        crypto_ecdh_PublicKey_0 *remote)
{
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r5
  int v6; // r2
  char v7; // r3
  uint8 v8; // r4
  _slice_uint8 et; // [sp+4h] [bp-2Ch]
  _DWORD *len; // [sp+8h] [bp-28h]
  uint8 *scalar; // [sp+10h] [bp-20h]
  int out_len; // [sp+28h] [bp-8h]
  uint8 *v13; // [sp+2Ch] [bp-4h]
  retval_16E814 result; // [sp+40h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  scalar = (uint8 *)runtime_makeslice(
                      (internal_abi_Type *)&RTYPE_uint8,
                      crypto_ecdh_x25519SharedSecretSize,
                      crypto_ecdh_x25519SharedSecretSize);
  out_len = crypto_ecdh_x25519SharedSecretSize;
  v13 = scalar;
  cap = remote->publicKey.cap;
  *(_QWORD *)&et.array = __PAIR64__(crypto_ecdh_x25519SharedSecretSize, (unsigned int)scalar);
  et.cap = crypto_ecdh_x25519SharedSecretSize;
  crypto_ecdh_x25519ScalarMult(et, local->privateKey, remote->publicKey);
  v6 = 0;
  v7 = 0;
  while ( v6 < out_len )
  {
    v8 = v13[v6++];
    v7 |= v8;
  }

  if ( v7 )
  {
    result._r0.array = v13;
    result._r0.len = out_len;
    result._r0.cap = out_len;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    len = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    len[1] = 58;
    *len = "crypto/ecdh: bad X25519 remote ECDH input: low order point";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = len;
  }

  return result;
}
