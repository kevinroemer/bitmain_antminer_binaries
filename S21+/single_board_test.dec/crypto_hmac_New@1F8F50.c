// crypto/hmac.New
hash_Hash_0 __gostk crypto_hmac_New(func_hash_Hash h, _slice_uint8 key)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_hmac_hmac_0 *v5; // r1
  crypto_hmac_hmac_0 *v6; // r2
  crypto_hmac_hmac_0 *v7; // r1
  crypto_hmac_hmac_0 *v8; // r2
  uint8 *v9; // r0
  int v10; // r1
  crypto_hmac_hmac_0 *v11; // r2
  uint8 *v12; // r0
  signed __int32 v13; // r1
  crypto_hmac_hmac_0 *v14; // r2
  signed __int32 len; // r3
  uint8 *array; // r0
  signed __int32 v17; // r1
  signed __int32 v18; // r3
  signed __int32 v19; // r1
  signed __int32 v20; // r3
  signed __int32 i; // r0
  signed __int32 v22; // r3
  signed __int32 j; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-30h]
  internal_abi_Type *typa; // [sp+4h] [bp-30h]
  interface__0 typb; // [sp+4h] [bp-30h]
  crypto_hmac_hmac_0 *keya; // [sp+8h] [bp-2Ch]
  signed __int32 v28; // [sp+18h] [bp-1Ch]
  bool v29; // [sp+23h] [bp-11h] BYREF
  int blocksize; // [sp+24h] [bp-10h]
  signed __int32 v31; // [sp+28h] [bp-Ch]
  crypto_hmac_hmac_0 *hm; // [sp+2Ch] [bp-8h]
  uint8 *key_array_0; // [sp+30h] [bp-4h]
  hash_Hash_0 result; // [sp+48h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  keya = (crypto_hmac_hmac_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_hmac_hmac);
  hm = keya;
  (*h)();
  v5 = keya;
  v6 = keya;
  keya->outer.tab = (internal_abi_ITab *)typ;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v5;
    v2[1] = v6->outer.data;
  }

  v6->outer.data = v5;
  (*h)();
  v7 = keya;
  v8 = hm;
  hm->inner.tab = (internal_abi_ITab *)typ;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v7;
    v2[1] = v8->inner.data;
  }

  v8->inner.data = v7;
  v29 = 1;
  crypto_hmac_New_func1(v8, &v29);
  if ( !v29 )
  {
    typb._type = (internal_abi_Type *)&RTYPE_string;
    typb.data = &sCryptoHmacHash;
    runtime_gopanic(typb);
  }

  blocksize = ((int (__gostk *)(void *))hm->inner.tab->Fun[0])(hm->inner.data);
  v9 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, blocksize, blocksize);
  v10 = blocksize;
  v11 = hm;
  hm->ipad.len = blocksize;
  v11->ipad.cap = v10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v9;
    v2[1] = v11->ipad.array;
  }

  v11->ipad.array = v9;
  v12 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v10, v10);
  v13 = blocksize;
  v14 = hm;
  hm->opad.len = blocksize;
  v14->opad.cap = v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v12;
    v2[1] = v14->opad.array;
  }

  v14->opad.array = v12;
  len = key.len;
  if ( key.len > v13 )
  {
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v14->outer.tab[1].Fun[0])(
      v14->outer.data,
      key.array,
      key.len,
      key.cap);
    array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))hm->outer.tab[1].Hash)(hm->outer.data, 0, 0, 0);
    v14 = hm;
    len = v28;
  }
  else
  {
    array = key.array;
  }

  v17 = len;
  if ( len >= v14->ipad.len )
  {
    v18 = v14->ipad.len;
  }

  if ( array != v14->ipad.array )
  {
    v31 = v17;
    key_array_0 = array;
    runtime_memmove();
    array = key_array_0;
    v17 = v31;
    v14 = hm;
  }

  if ( v17 >= v14->opad.len )
  {
    v19 = v14->opad.len;
  }

  if ( array != v14->opad.array )
  {
    typa = (internal_abi_Type *)v14->opad.array;
    runtime_memmove();
    v14 = hm;
  }

  v20 = v14->ipad.len;
  for ( i = 0; i < v20; ++i )
  {
    if ( (unsigned int)i >= v14->ipad.len )
    {
      runtime_panicIndex();
    }

    v14->ipad.array[i] ^= 54u;
  }

  v22 = v14->opad.len;
  for ( j = 0; j < v22; ++j )
  {
    if ( (unsigned int)j >= v14->opad.len )
    {
      runtime_panicIndex();
    }

    v14->opad.array[j] ^= 92u;
  }

  ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v14->inner.tab[1].Fun[0])(
    v14->inner.data,
    v14->ipad.array,
    v14->ipad.len,
    v14->ipad.cap);
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_hmac_hmac_comma_hash_Hash;
  result.data = hm;
  return result;
}
