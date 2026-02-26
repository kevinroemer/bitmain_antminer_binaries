// crypto/tls.pHash
void __gostk crypto_tls_pHash(_slice_uint8 result, _slice_uint8 secret, _slice_uint8 seed, func_hash_Hash hash)
{
  int v4; // r10
  int v5; // r1
  hash_Hash_0 v6; // kr00_8
  internal_abi_ITab *tab; // r0
  void *data; // r1
  int v9; // r2
  char *v10; // r3
  void *v11; // r2
  uint8 *key; // [sp+8h] [bp-34h]
  void *key_4; // [sp+Ch] [bp-30h]
  hash_Hash_0 v14; // [sp+14h] [bp-28h]
  uint8 *v15; // [sp+14h] [bp-28h]
  int v16; // [sp+1Ch] [bp-20h]
  unsigned __int32 j; // [sp+20h] [bp-1Ch]
  void *v18; // [sp+28h] [bp-14h]
  int v19; // [sp+2Ch] [bp-10h]
  internal_abi_ITab *v20; // [sp+38h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v14 = crypto_hmac_New(hash, secret);
  v6 = v14;
  ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v14.tab[1].Fun[0])(
    v14.data,
    seed.array,
    seed.len,
    seed.cap);
  tab = (internal_abi_ITab *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v14.tab[1].Hash)(v14.data, 0, 0, 0);
  data = v14.data;
  v9 = v16;
  v10 = nullptr;
  while ( result.len > (int)v10 )
  {
    j = (unsigned __int32)v10;
    v20 = tab;
    v18 = data;
    v19 = v9;
    ((void (__gostk *)(void *))v6.tab[1].Inter)(v6.data);
    ((void (__gostk *)(void *, internal_abi_ITab *, void *, int))v6.tab[1].Fun[0])(v6.data, v20, v18, v19);
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v6.tab[1].Fun[0])(
      v6.data,
      seed.array,
      seed.len,
      seed.cap);
    v15 = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v6.tab[1].Hash)(v6.data, 0, 0, 0);
    if ( result.len < j )
    {
      runtime_panicSliceB();
    }

    v11 = v14.data;
    if ( (int)v14.data >= (int)(result.len - j) )
    {
      v11 = (void *)(result.len - j);
    }

    if ( v15 != &result.array[j & ((int)(j - result.cap) >> 31)] )
    {
      key = v15;
      key_4 = v11;
      runtime_memmove();
    }

    ((void (__gostk *)(void *, uint8 *, void *))v6.tab[1].Inter)(v6.data, key, key_4);
    ((void (__gostk *)(void *, internal_abi_ITab *, void *, int))v6.tab[1].Fun[0])(v6.data, v20, v18, v19);
    v14.tab = (internal_abi_ITab *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v6.tab[1].Hash)(v6.data, 0, 0, 0);
    v10 = (char *)v14.data + j;
    tab = v14.tab;
    data = v14.data;
    v9 = v16;
  }
}
