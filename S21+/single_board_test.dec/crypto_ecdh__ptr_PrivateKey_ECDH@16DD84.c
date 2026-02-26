// crypto/ecdh.(*PrivateKey).ECDH
retval_16DD84 __gostk crypto_ecdh__ptr_PrivateKey_ECDH(crypto_ecdh_PrivateKey_0 *k, crypto_ecdh_PublicKey_0 *remote)
{
  int v2; // r10
  int v3; // r1
  _DWORD *x; // [sp+8h] [bp-1Ch]
  signed __int32 v5; // [sp+14h] [bp-10h]
  signed __int32 v6; // [sp+18h] [bp-Ch]
  retval_16DD84 result; // [sp+30h] [bp+Ch]
  error_0 v9; // 0:^1C.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( k->curve.tab == remote->curve.tab && runtime_ifaceeq(k->curve.tab, k->curve.data, remote->curve.data) )
  {
    result._r0.array = (uint8 *)((int (__gostk *)(void *, crypto_ecdh_PrivateKey_0 *, crypto_ecdh_PublicKey_0 *))k->curve.tab[1].Hash)(
                                  k->curve.data,
                                  k,
                                  remote);
    result._r0.len = v5;
    result._r0.cap = v6;
    result._r1 = v9;
  }
  else
  {
    x = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    x[1] = 59;
    *x = "crypto/ecdh: private key and public key curves do not match";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = x;
  }

  return result;
}
