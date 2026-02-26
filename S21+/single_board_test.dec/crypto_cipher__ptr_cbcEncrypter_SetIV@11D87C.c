// crypto/cipher.(*cbcEncrypter).SetIV
void __gostk crypto_cipher__ptr_cbcEncrypter_SetIV(crypto_cipher_cbcEncrypter_0 *x, _slice_uint8 iv)
{
  int v2; // r10
  int v3; // r1
  uint8 *e; // [sp+4h] [bp-Ch]
  interface__0 ea; // [sp+4h] [bp-Ch]
  signed __int32 len; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( iv.len != x->iv.len )
  {
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sCipherIncorrec_0;
    runtime_gopanic(ea);
  }

  if ( iv.array != x->iv.array )
  {
    e = x->iv.array;
    len = x->iv.len;
    runtime_memmove();
  }
}
