// crypto/cipher.NewCBCEncrypter
crypto_cipher_BlockMode_0 __gostk crypto_cipher_NewCBCEncrypter(crypto_cipher_Block_0 b, _slice_uint8 iv)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v6; // r2
  interface__0 s; // [sp+4h] [bp-18h]
  internal_abi_Type *v8; // [sp+8h] [bp-14h]
  _slice_uint8 iva; // [sp+Ch] [bp-10h]
  crypto_cipher_BlockMode_0 result; // [sp+34h] [bp+18h]
  crypto_cipher_BlockMode_0 iv_8; // 0:^14.8

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))b.tab->Fun[0])();
  len = iv.len;
  if ( (internal_abi_Type *)iv.len != v8 )
  {
    s._type = (internal_abi_Type *)&RTYPE_string;
    s.data = &sCipherNewcbcen;
    runtime_gopanic(s);
  }

  tab = b.tab;
  if ( b.tab )
  {
    tab = runtime_typeAssert(&crypto_cipher__typeAssert_0, b.tab->Type);
    len = iv.len;
    v6 = b.tab;
  }
  else
  {
    v6 = nullptr;
  }

  if ( tab )
  {
    ((void (*)(void))tab->Fun[0])();
    return iv_8;
  }
  else
  {
    iva.array = iv.array;
    *(_QWORD *)&iva.len = __PAIR64__(iv.cap, len);
    result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_cipher_cbcEncrypter_comma_crypto_cipher_BlockMode;
    result.data = crypto_cipher_newCBC((crypto_cipher_Block_0)__PAIR64__((unsigned int)b.data, (unsigned int)v6), iva);
  }

  return result;
}
