// crypto/ecdh.(*PrivateKey).Public
crypto_PublicKey_0 __gostk crypto_ecdh__ptr_PrivateKey_Public(crypto_ecdh_PrivateKey_0 *k)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  void (*f[2])(void); // [sp+Ch] [bp-8h] BYREF
  crypto_PublicKey_0 result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  f[0] = (void (*)(void))crypto_ecdh__ptr_PrivateKey_Public__ptr_PrivateKey_PublicKey_func1;
  f[1] = (void (*)(void))k;
  tab_low = SLOBYTE(k->curve.tab);
  sync__ptr_Once_Do(&k->publicKeyOnce, f);
  result._type = &RTYPE__ptr_crypto_ecdh_PublicKey;
  result.data = k->publicKey;
  return result;
}
