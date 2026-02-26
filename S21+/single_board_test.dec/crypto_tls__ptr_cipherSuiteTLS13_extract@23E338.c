// crypto/tls.(*cipherSuiteTLS13).extract
_slice_uint8 __gostk crypto_tls__ptr_cipherSuiteTLS13_extract(
        crypto_tls_cipherSuiteTLS13_0 *c,
        _slice_uint8 newSecret,
        _slice_uint8 currentSecret)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r0
  unsigned int v8; // r0
  interface__0 et; // [sp+4h] [bp-34h]
  _slice_uint8 len; // [sp+8h] [bp-30h]
  signed __int32 newSecret_cap_0; // [sp+2Ch] [bp-Ch]
  hash_Hash_0 (*hash)(); // [sp+30h] [bp-8h] BYREF
  unsigned int v13; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( newSecret.array )
  {
    v5 = newSecret.len;
    cap = newSecret.cap;
    array = newSecret.array;
  }
  else
  {
    v8 = c->hash;
    if ( v8 - 1 >= 19 )
    {
      et._type = (internal_abi_Type *)&RTYPE_string;
      et.data = (void *)&msg;
      runtime_gopanic(et);
    }

    if ( crypto_digestSizes.len <= v8 )
    {
      runtime_panicIndexU();
    }

    newSecret_cap_0 = crypto_digestSizes.array[v8];
    array = (uint8 *)runtime_makeslice(
                       (internal_abi_Type *)&RTYPE_uint8,
                       (unsigned __int8)newSecret_cap_0,
                       (unsigned __int8)newSecret_cap_0);
    v5 = newSecret_cap_0;
    cap = newSecret_cap_0;
  }

  v13 = 0;
  hash = crypto_Hash_New_fm;
  v13 = c->hash;
  len.array = array;
  *(_QWORD *)&len.len = __PAIR64__(cap, v5);
  return vendor_golang_org_x_crypto_hkdf_Extract(&hash, len, currentSecret);
}
