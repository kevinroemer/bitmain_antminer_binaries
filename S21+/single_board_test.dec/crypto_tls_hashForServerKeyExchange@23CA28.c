// crypto/tls.hashForServerKeyExchange
_slice_uint8 __gostk crypto_tls_hashForServerKeyExchange(
        uint8 sigType,
        unsigned int hashFunc,
        uint16 version,
        _slice__slice_uint8 slices)
{
  int v4; // r10
  int v5; // r1
  _slice_uint8 *array; // r0
  signed __int32 len; // r1
  unsigned int cap; // r2
  signed __int32 v9; // r3
  void *v10; // r4
  hash_Hash_0 v11; // r0
  hash_Hash_0 v12; // kr00_8
  _slice_uint8 *v13; // r2
  signed __int32 v14; // r3
  int v15; // r5
  int v16; // r6
  uint8 *v17; // r7
  signed __int32 v19; // [sp+18h] [bp-30h]
  runtime_slice v20; // [sp+18h] [bp-30h]
  signed __int32 v21; // [sp+1Ch] [bp-2Ch]
  signed __int32 v22; // [sp+24h] [bp-24h]
  unsigned int v23; // [sp+2Ch] [bp-1Ch]
  signed __int32 v24; // [sp+34h] [bp-14h]
  signed __int32 v25; // [sp+34h] [bp-14h]
  uint8 *v26; // [sp+38h] [bp-10h]
  _slice_uint8 *v27; // [sp+44h] [bp-4h]
  _slice_uint8 *v28; // [sp+44h] [bp-4h]
  _slice_uint8 result; // [sp+64h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( sigType == 228 )
  {
    array = slices.array;
    len = slices.len;
    cap = 0;
    v9 = 0;
    v10 = nullptr;
    while ( len > 0 )
    {
      v25 = len;
      v28 = array;
      v15 = array->len;
      v16 = v9 + v15;
      v17 = array->array;
      if ( cap < v9 + v15 )
      {
        v26 = array->array;
        v22 = array->len;
        v20 = runtime_growslice(v10, v9 + v15, cap, v15, (internal_abi_Type *)&RTYPE_uint8);
        v10 = v20.array;
        v16 = v20.len;
        cap = v20.cap;
      }

      v23 = cap;
      runtime_memmove();
      array = v28 + 1;
      len = v25 - 1;
      cap = v23;
      v9 = v16;
    }

    result.array = (uint8 *)v10;
    result.len = v9;
    result.cap = cap;
  }

  else if ( version < 771u )
  {
    if ( sigType == 227 )
    {
      return crypto_tls_sha1Hash(slices);
    }
    else
    {
      return crypto_tls_md5SHA1Hash(slices);
    }
  }
  else
  {
    v11 = crypto_Hash_New(hashFunc);
    v12 = v11;
    v13 = slices.array;
    v14 = slices.len;
    while ( v14 > 0 )
    {
      v24 = v14;
      v27 = v13;
      ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v11.tab[1].Fun[0])(
        v11.data,
        v13->array,
        v13->len,
        v13->cap);
      v13 = v27 + 1;
      v14 = v24 - 1;
      v11 = v12;
    }

    result.array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v11.tab[1].Hash)(v11.data, 0, 0, 0);
    result.len = v19;
    result.cap = v21;
  }

  return result;
}
