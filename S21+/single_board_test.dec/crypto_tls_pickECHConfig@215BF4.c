// crypto/tls.pickECHConfig
crypto_tls_echConfig *__gostk crypto_tls_pickECHConfig(_slice_crypto_tls_echConfig list)
{
  int v1; // r10
  int v2; // r1
  crypto_tls_echConfig *p_crypto_tls_echConfig; // r2
  crypto_tls_echConfig *src; // r0
  int len; // r1
  crypto_tls_echConfig *v6; // r2
  crypto_tls_echCipher *array; // r0
  signed __int32 v8; // r3
  signed __int32 v9; // r1
  bool v10; // cc
  crypto_tls_echCipher *v11; // r2
  crypto_tls_echExtension *v12; // r0
  signed __int32 v13; // r3
  int v14; // r1
  int v15; // r5
  string name; // [sp+10h] [bp-24h]
  uint16 KDFID; // [sp+18h] [bp-1Ch]
  uint16 key; // [sp+1Ah] [bp-1Ah] BYREF
  signed __int32 v19; // [sp+1Ch] [bp-18h]
  signed __int32 v20; // [sp+20h] [bp-14h]
  int v21; // [sp+24h] [bp-10h]
  crypto_tls_echCipher *v22; // [sp+28h] [bp-Ch]
  crypto_tls_echConfig *v23; // [sp+2Ch] [bp-8h]
  crypto_tls_echConfig *v24; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_tls_echConfig = (crypto_tls_echConfig *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_echConfig);
  v24 = p_crypto_tls_echConfig;
  src = list.array;
  len = list.len;
  while ( 1 )
  {
    if ( len <= 0 )
    {
      return nullptr;
    }

    v21 = len;
    v23 = src;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_echConfig, p_crypto_tls_echConfig, src);
    }

    ((void (*)(void))loc_8F044)();
    if ( runtime_mapaccess2(
           (internal_abi_MapType *)&RTYPE_map_uint16_struct__curve_ecdh_Curve_hash_crypto_Hash_nSecret_uint16_,
           (runtime_hmap *)crypto_internal_hpke_SupportedKEMs,
           &v24->KemID)._r1 )
    {
      v6 = v24;
      array = v24->SymmetricCipherSuite.array;
      v22 = array;
      v8 = v24->SymmetricCipherSuite.len;
      v20 = v8;
      v9 = 0;
      while ( 1 )
      {
        v10 = v9 < v8;
        if ( v9 >= v8 )
        {
          break;
        }

        v19 = v9;
        v11 = &array[v9];
        KDFID = v11->KDFID;
        key = v11->AEADID;
        if ( runtime_mapaccess2(
               (internal_abi_MapType *)&RTYPE_map_uint16_struct__keySize_int_nonceSize_int_aead_func_slice_uint8_cipher_AEAD_comma__error_,
               (runtime_hmap *)crypto_internal_hpke_SupportedAEADs,
               &key)._r1 )
        {
          key = KDFID;
          if ( runtime_mapaccess2(
                 (internal_abi_MapType *)&RTYPE_map_uint16_func__ptr_crypto_internal_hpke_hkdfKDF,
                 (runtime_hmap *)crypto_internal_hpke_SupportedKDFs,
                 &key)._r1 )
          {
            v10 = v19 < v20;
            v6 = v24;
            break;
          }
        }

        v9 = v19 + 1;
        array = v22;
        v6 = v24;
        v8 = v20;
      }

      if ( v10 )
      {
        name = runtime_slicebytetostring(nullptr, v6->PublicName.array, v6->PublicName.len);
        if ( crypto_tls_validDNSName(name) )
        {
          v12 = v24->Extensions.array;
          v13 = v24->Extensions.len;
          v14 = 0;
          while ( v13 > 0 )
          {
            v15 = v12->Type & 0x8000;
            ++v12;
            --v13;
            v14 |= v15 != 0;
          }

          if ( !v14 )
          {
            return v24;
          }
        }
      }
    }

    src = v23 + 1;
    len = v21 - 1;
    p_crypto_tls_echConfig = v24;
  }
}
