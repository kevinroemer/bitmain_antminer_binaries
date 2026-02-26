// crypto/internal/hpke.ParseHPKEPublicKey
retval_1FF324 __gostk crypto_internal_hpke_ParseHPKEPublicKey(uint16 kemID, _slice_uint8 bytes)
{
  int v2; // r10
  int v3; // r1
  runtime_hmap *h; // [sp+8h] [bp-18h]
  retval_82B68 v5; // [sp+10h] [bp-10h]
  retval_1FF324 result; // [sp+34h] [bp+14h]
  error_0 v8; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  v5 = runtime_mapaccess2(
         (internal_abi_MapType *)&RTYPE_map_uint16_struct__curve_ecdh_Curve_hash_crypto_Hash_nSecret_uint16_,
         (runtime_hmap *)crypto_internal_hpke_SupportedKEMs,
         &kemID);
  if ( v5._r1 )
  {
    result._r0 = (crypto_ecdh_PublicKey_0 *)(*(int (__gostk **)(_DWORD, uint8 *, signed __int32, signed __int32))(*(_DWORD *)v5._r0 + 20))(
                                              *((_DWORD *)v5._r0 + 1),
                                              bytes.array,
                                              bytes.len,
                                              bytes.cap);
    result._r1 = v8;
  }
  else
  {
    h = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *(_DWORD *)&h->flags = 18;
    h->count = (signed __int32)"unsupported KEM id";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = h;
  }

  return result;
}
