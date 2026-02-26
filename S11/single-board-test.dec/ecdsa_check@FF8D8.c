unsigned __int8 *__fastcall ecdsa_check(int a1)
{
  unsigned __int8 *key_method_data; // r5
  unsigned __int8 *inserted; // r4
  _DWORD *v5; // r0
  unsigned __int8 *v6; // r0

  key_method_data = (unsigned __int8 *)EC_KEY_get_key_method_data(
                                         a1,
                                         (int)ecdsa_data_dup,
                                         (int)ecdsa_data_free,
                                         (int)ecdsa_data_free);
  if ( !key_method_data )
  {
    key_method_data = (unsigned __int8 *)ECDSA_DATA_new_method_constprop_0();
    if ( key_method_data )
    {
      inserted = (unsigned __int8 *)EC_KEY_insert_key_method_data(
                                      a1,
                                      (int)key_method_data,
                                      (int)ecdsa_data_dup,
                                      (int)ecdsa_data_free,
                                      (int)ecdsa_data_free);
      if ( inserted )
      {
        v5 = *((_DWORD **)key_method_data + 1);
        if ( v5 )
        {
          ENGINE_finish(v5);
        }

        CRYPTO_free_ex_data(12, (int)key_method_data, (int)(key_method_data + 16));
        OPENSSL_cleanse(key_method_data, 24u);
        v6 = key_method_data;
        key_method_data = inserted;
        CRYPTO_free(v6);
      }
    }
  }

  return key_method_data;
}
