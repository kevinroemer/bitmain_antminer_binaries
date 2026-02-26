// crypto/cipher.newCBC
crypto_cipher_cbc_0 *__gostk crypto_cipher_newCBC(crypto_cipher_Block_0 b, _slice_uint8 iv)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_godebug_runtimeStderr *array; // r3
  int len; // r4
  int cap; // r5
  uint8 *v8; // r1
  signed __int32 v9; // r2
  signed __int32 v10; // r3
  crypto_cipher_cbc *p_crypto_cipher_cbc; // r0
  void *data; // r1
  uint8 *v13; // r1
  uint8 *v14; // r2
  runtime_slice v15; // [sp+18h] [bp-24h]
  signed __int32 v16; // [sp+24h] [bp-18h]
  signed __int32 v17; // [sp+28h] [bp-14h]
  int v18; // [sp+2Ch] [bp-10h]
  signed __int32 v19; // [sp+30h] [bp-Ch]
  internal_godebug_runtimeStderr *v20; // [sp+34h] [bp-8h]
  uint8 *v21; // [sp+34h] [bp-8h]
  uint8 *v22; // [sp+38h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v19 = ((int (__gostk *)(void *))b.tab->Fun[0])(b.data);
  if ( iv.array )
  {
    if ( iv.len )
    {
      v15 = runtime_growslice(&internal_godebug_stderr, iv.len, 0, iv.len, (internal_abi_Type *)&RTYPE_uint8);
      array = (internal_godebug_runtimeStderr *)v15.array;
      len = v15.len;
      cap = v15.cap;
    }
    else
    {
      array = &internal_godebug_stderr;
      len = 0;
      cap = 0;
    }

    v20 = array;
    runtime_memmove();
    v8 = (uint8 *)v20;
    v9 = cap;
    v10 = len;
  }
  else
  {
    v8 = nullptr;
    v9 = 0;
    v10 = 0;
  }

  v17 = v9;
  v16 = v10;
  v21 = v8;
  v18 = ((int (__gostk *)(void *))b.tab->Fun[0])(b.data);
  v22 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v18, v18);
  p_crypto_cipher_cbc = (crypto_cipher_cbc *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_cipher_cbc);
  p_crypto_cipher_cbc->b.tab = b.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    data = b.data;
    *v2 = b.data;
  }
  else
  {
    data = b.data;
  }

  p_crypto_cipher_cbc->b.data = data;
  p_crypto_cipher_cbc->blockSize = v19;
  p_crypto_cipher_cbc->iv.len = v16;
  p_crypto_cipher_cbc->iv.cap = v17;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v13 = v21;
    *v2 = v21;
    v14 = v22;
    v2[1] = v22;
  }
  else
  {
    v13 = v21;
    v14 = v22;
  }

  p_crypto_cipher_cbc->iv.array = v13;
  p_crypto_cipher_cbc->tmp.len = v18;
  p_crypto_cipher_cbc->tmp.cap = v18;
  p_crypto_cipher_cbc->tmp.array = v14;
  return (crypto_cipher_cbc_0 *)p_crypto_cipher_cbc;
}
