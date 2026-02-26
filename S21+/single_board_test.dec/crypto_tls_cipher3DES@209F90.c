// crypto/tls.cipher3DES
interface__0 __gostk crypto_tls_cipher3DES(_slice_uint8 key, _slice_uint8 iv, bool isRead)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *tab; // r0
  internal_abi_Type *Type; // r0
  crypto_cipher_Block_0 b; // [sp+10h] [bp-10h]
  crypto_cipher_BlockMode_0 v8; // [sp+18h] [bp-8h]
  crypto_cipher_BlockMode_0 v9; // [sp+18h] [bp-8h]
  interface__0 result; // [sp+40h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  b = crypto_des_NewTripleDESCipher(key)._r0;
  if ( isRead )
  {
    v8 = crypto_cipher_NewCBCDecrypter(b, iv);
    tab = (internal_abi_Type *)v8.tab;
    if ( v8.tab )
    {
      tab = v8.tab->Type;
    }

    result._type = tab;
    result.data = v8.data;
  }
  else
  {
    v9 = crypto_cipher_NewCBCEncrypter(b, iv);
    Type = (internal_abi_Type *)v9.tab;
    if ( v9.tab )
    {
      Type = v9.tab->Type;
    }

    result._type = Type;
    result.data = v9.data;
  }

  return result;
}
