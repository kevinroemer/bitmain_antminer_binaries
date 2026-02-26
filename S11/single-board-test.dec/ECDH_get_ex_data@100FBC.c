_DWORD *__fastcall ECDH_get_ex_data(int a1, int a2)
{
  _DWORD *key_method_data; // r4
  _DWORD *result; // r0
  int v6; // r8
  _DWORD *v7; // r0

  key_method_data = EC_KEY_get_key_method_data(a1, (int)ecdh_data_dup, (int)ecdh_data_free, (int)ecdh_data_free);
  if ( key_method_data )
  {
    return (_DWORD *)CRYPTO_get_ex_data(key_method_data + 4, a2);
  }

  result = ECDH_DATA_new_method_constprop_0();
  v6 = (int)result;
  if ( result )
  {
    key_method_data = EC_KEY_insert_key_method_data(
                        a1,
                        (int)result,
                        (int)ecdh_data_dup,
                        (int)ecdh_data_free,
                        (int)ecdh_data_free);
    if ( key_method_data )
    {
      v7 = *(_DWORD **)(v6 + 4);
      if ( v7 )
      {
        ENGINE_finish(v7);
      }

      CRYPTO_free_ex_data(13, v6, v6 + 16);
      OPENSSL_cleanse((unsigned __int8 *)v6, 24u);
      CRYPTO_free((void *)v6);
    }
    else
    {
      key_method_data = (_DWORD *)v6;
    }

    return (_DWORD *)CRYPTO_get_ex_data(key_method_data + 4, a2);
  }

  return result;
}
