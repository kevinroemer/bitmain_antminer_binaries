_DWORD *engine_load_openssl_int()
{
  _DWORD *result; // r0
  int v1; // r4
  char *default_method; // r0
  char *v3; // r0
  char **v4; // r0
  char *v5; // r0
  _UNKNOWN **v6; // r0

  result = (_DWORD *)ENGINE_new();
  if ( result )
  {
    v1 = (int)result;
    if ( !ENGINE_set_id(result, (int)"openssl") )
    {
      return (_DWORD *)ENGINE_free(v1);
    }

    if ( !ENGINE_set_name(v1, (int)"Software engine support") )
    {
      return (_DWORD *)ENGINE_free(v1);
    }

    if ( !ENGINE_set_destroy_function(v1, (int)openssl_destroy) )
    {
      return (_DWORD *)ENGINE_free(v1);
    }

    default_method = RSA_get_default_method();
    if ( !ENGINE_set_RSA(v1, default_method) )
    {
      return (_DWORD *)ENGINE_free(v1);
    }

    v3 = DSA_get_default_method();
    if ( !ENGINE_set_DSA(v1, (int)v3) )
    {
      return (_DWORD *)ENGINE_free(v1);
    }

    v4 = EC_KEY_OpenSSL();
    if ( ENGINE_set_EC(v1, (int)v4)
      && (v5 = DH_get_default_method(), ENGINE_set_DH(v1, (int)v5))
      && (v6 = RAND_OpenSSL(), ENGINE_set_RAND(v1, v6))
      && ENGINE_set_ciphers(v1, openssl_ciphers)
      && ENGINE_set_digests(v1, openssl_digests)
      && ENGINE_set_load_privkey_function(v1, (int)openssl_load_privkey) )
    {
      ENGINE_add(v1);
      ENGINE_free(v1);
      return ERR_clear_error();
    }
    else
    {
      return (_DWORD *)ENGINE_free(v1);
    }
  }

  return result;
}
