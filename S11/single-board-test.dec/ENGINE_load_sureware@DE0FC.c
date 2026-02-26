void ENGINE_load_sureware()
{
  const char **v0; // r0
  const char **v1; // r4
  int v2; // r0
  int v3; // r3
  int v4; // r0
  char **v5; // r0
  int v6; // r3

  v0 = (const char **)ENGINE_new();
  v1 = v0;
  if ( v0 )
  {
    if ( ENGINE_set_id(v0, (int)"sureware")
      && ENGINE_set_name((int)v1, (int)"SureWare hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&surewarehk_rsa)
      && ENGINE_set_DSA((int)v1, (int)&surewarehk_dsa)
      && ENGINE_set_DH((int)v1, (int)&surewarehk_dh)
      && ENGINE_set_RAND((int)v1, (int)&surewarehk_rand)
      && ENGINE_set_destroy_function((int)v1, (int)surewarehk_destroy)
      && ENGINE_set_init_function((int)v1, (int)surewarehk_init)
      && ENGINE_set_finish_function((int)v1, (int)surewarehk_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)surewarehk_ctrl)
      && ENGINE_set_load_privkey_function((int)v1, (int)surewarehk_load_privkey)
      && ENGINE_set_load_pubkey_function((int)v1, (int)surewarehk_load_pubkey) )
    {
      v2 = RSA_PKCS1_SSLeay();
      if ( v2 )
      {
        v3 = *(_DWORD *)(v2 + 8);
        dword_19BE40 = *(_DWORD *)(v2 + 4);
        dword_19BE44 = v3;
      }

      v4 = DSA_OpenSSL();
      if ( v4 )
      {
        dword_19BE80 = *(_DWORD *)(v4 + 12);
      }

      v5 = DH_OpenSSL();
      if ( v5 )
      {
        v6 = (int)v5[2];
        dword_19BEA8 = (int)v5[1];
        dword_19BEAC = v6;
      }

      if ( !SUREWARE_lib_error_code )
      {
        SUREWARE_lib_error_code = ERR_get_next_error_library();
      }

      if ( SUREWARE_error_init )
      {
        SUREWARE_error_init = 0;
        ERR_load_strings(SUREWARE_lib_error_code, SUREWARE_str_functs);
        ERR_load_strings(SUREWARE_lib_error_code, SUREWARE_str_reasons);
        SUREWARE_lib_name = (unsigned __int8)SUREWARE_lib_error_code << 24;
        ERR_load_strings(0, &SUREWARE_lib_name);
      }

      ENGINE_add(v1);
      ENGINE_free(v1);
      ERR_clear_error();
    }
    else
    {
      ENGINE_free(v1);
    }
  }
}
