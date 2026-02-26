// crypto/ecdh.(*nistCurve[*crypto/internal/nistec.P384Point]).GenerateKey
retval_16FA78 __gostk crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P384Point__GenerateKey(
        crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P384Point__GenerateKey::_param7 c,
        io_Reader_0 rand)
{
  int v2; // r10
  int v3; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey::_param7 **v4; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey::_param7 v5; // [sp+4h] [bp-1Ch] BYREF
  io_Reader_0 randa; // [sp+8h] [bp-18h]
  __int128 v7; // [sp+10h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey::_param7 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P384Point__GenerateKey::_param7 *)*v4 )
    {
      *v4 = &v5;
    }
  }

  randa.tab = (internal_abi_ITab *)&crypto_ecdh__dict_nistCurve__ptr_crypto_internal_nistec_P384Point_;
  randa.data = rand.tab;
  LODWORD(v7) = rand.data;
  *(retval_16F4A0 *)&v7 = crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey(
                            (crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey::_param7)c,
                            randa);
  return *(retval_16FA78 *)((char *)&v7 + 4);
}
