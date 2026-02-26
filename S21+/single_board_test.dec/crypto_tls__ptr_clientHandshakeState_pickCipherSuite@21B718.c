// crypto/tls.(*clientHandshakeState).pickCipherSuite
error_0 __gostk crypto_tls__ptr_clientHandshakeState_pickCipherSuite(crypto_tls_clientHandshakeState_0 *hs)
{
  crypto_tls_cipherSuite_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_clientHandshakeState_0 *v4; // r0
  crypto_tls_clientHelloMsg *hello; // r1
  uint16 *array; // r3
  signed __int32 len; // r1
  signed __int32 i; // r4
  int v9; // r5
  int j; // r3
  crypto_tls_cipherSuite_0 *key; // r1
  int id; // r11
  crypto_tls_cipherSuite_0 *v13; // r4
  runtime_hmap *h; // [sp+8h] [bp-Ch]
  error_0 result; // [sp+1Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = hs;
  hello = hs->hello;
  array = hello->cipherSuites.array;
  len = hello->cipherSuites.len;
  for ( i = 0; ; ++i )
  {
    if ( i >= len )
    {
      key = nullptr;
      goto LABEL_xB78C;
    }

    v9 = array[i];
    if ( hs->serverHello->cipherSuite == v9 )
    {
      break;
    }
  }

  for ( j = 0; j < crypto_tls_cipherSuites.len; ++j )
  {
    v13 = crypto_tls_cipherSuites.array[j];
    if ( v13->id == v9 )
    {
      goto LABEL_xB924;
    }
  }

  v13 = nullptr;

LABEL_xB924:
  key = v13;

LABEL_xB78C:
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = key;
    v1[1] = v4->suite;
  }

  v4->suite = key;
  if ( key )
  {
    if ( !v4->c->config->CipherSuites.array )
    {
      if ( *(_BYTE *)runtime_mapaccess1(
                       (internal_abi_MapType *)&RTYPE_map_uint16_bool,
                       (runtime_hmap *)crypto_tls_rsaKexCiphers,
                       key) )
      {
        internal_godebug__ptr_Setting_Value(crypto_tls_tlsrsakex);
        internal_godebug__ptr_Setting_IncNonDefault(crypto_tls_tlsrsakex);
      }

      v4 = hs;
    }

    if ( !v4->c->config->CipherSuites.array )
    {
      id = v4->suite->id;
      if ( *(_BYTE *)runtime_mapaccess1(
                       (internal_abi_MapType *)&RTYPE_map_uint16_bool,
                       (runtime_hmap *)crypto_tls_tdesCiphers,
                       v4->suite) )
      {
        internal_godebug__ptr_Setting_Value(crypto_tls_tls3des);
        internal_godebug__ptr_Setting_IncNonDefault(crypto_tls_tls3des);
      }

      v4 = hs;
    }

    v4->c->cipherSuite = v4->suite->id;
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(v4->c, 40u);
    h = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *(_DWORD *)&h->flags = 46;
    h->count = (signed __int32)"tls: server chose an unconfigured cipher suite";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = h;
  }

  return result;
}
