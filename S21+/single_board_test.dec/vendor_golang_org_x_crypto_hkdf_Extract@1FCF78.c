// vendor/golang.org/x/crypto/hkdf.Extract
_slice_uint8 __gostk vendor_golang_org_x_crypto_hkdf_Extract(
        func_hash_Hash hash,
        _slice_uint8 secret,
        _slice_uint8 salt)
{
  int v3; // r10
  int v4; // r1
  uint8 *array; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  internal_abi_Type *et; // [sp+4h] [bp-28h]
  _slice_uint8 key; // [sp+8h] [bp-24h]
  hash_Hash_0 v10; // [sp+14h] [bp-18h]
  signed __int32 v11; // [sp+1Ch] [bp-10h]
  signed __int32 salt_cap_0; // [sp+24h] [bp-8h]
  _slice_uint8 result; // [sp+4Ch] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  array = salt.array;
  if ( salt.array )
  {
    len = salt.len;
    cap = salt.cap;
  }
  else
  {
    (*hash)();
    salt_cap_0 = ((int (__gostk *)())et->GCData)();
    array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, salt_cap_0, salt_cap_0);
    len = salt_cap_0;
    cap = salt_cap_0;
  }

  key.array = array;
  *(_QWORD *)&key.len = __PAIR64__(cap, len);
  v10 = crypto_hmac_New(hash, key);
  ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v10.tab[1].Fun[0])(
    v10.data,
    secret.array,
    secret.len,
    secret.cap);
  result.array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v10.tab[1].Hash)(v10.data, 0, 0, 0);
  result.len = (signed __int32)v10.data;
  result.cap = v11;
  return result;
}
