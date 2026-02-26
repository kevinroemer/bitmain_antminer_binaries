// crypto/internal/hpke.init.func2
crypto_internal_hpke_hkdfKDF *__gostk crypto_internal_hpke_init_func2()
{
  int v0; // r10
  int v1; // r1
  crypto_internal_hpke_hkdfKDF *p_crypto_internal_hpke_hkdfKDF; // [sp+8h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  p_crypto_internal_hpke_hkdfKDF = (crypto_internal_hpke_hkdfKDF *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_hpke_hkdfKDF);
  p_crypto_internal_hpke_hkdfKDF->hash = 5;
  return p_crypto_internal_hpke_hkdfKDF;
}
