// crypto/tls.defaultCipherSuites.func1
bool __gostk crypto_tls_defaultCipherSuites_func1(uint16 c)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  string h; // [sp+8h] [bp-Ch]
  string ha; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_BYTE *)runtime_mapaccess1(
                   (internal_abi_MapType *)&RTYPE_map_uint16_bool,
                   (runtime_hmap *)crypto_tls_disabledCipherSuites,
                   &c) )
  {
    v3 = 1;
  }
  else
  {
    h = internal_godebug__ptr_Setting_Value(crypto_tls_tlsrsakex);
    if ( h.len == 1 && *h.str == 49 )
    {
      v3 = 0;
    }
    else
    {
      v3 = *(unsigned __int8 *)runtime_mapaccess1(
                                 (internal_abi_MapType *)&RTYPE_map_uint16_bool,
                                 (runtime_hmap *)crypto_tls_rsaKexCiphers,
                                 &c);
    }
  }

  if ( v3 )
  {
    return 1;
  }

  ha = internal_godebug__ptr_Setting_Value(crypto_tls_tls3des);
  if ( ha.len == 1 && *ha.str == 49 )
  {
    return 0;
  }
  else
  {
    return *(_BYTE *)runtime_mapaccess1(
                       (internal_abi_MapType *)&RTYPE_map_uint16_bool,
                       (runtime_hmap *)crypto_tls_tdesCiphers,
                       &c);
  }
}
