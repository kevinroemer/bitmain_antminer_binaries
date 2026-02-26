void ENGINE_load_chil()
{
  const char **v0; // r0
  const char **v1; // r4
  _DWORD *v2; // r0
  int v3; // r1
  int v4; // r2
  int v5; // r3
  char **v6; // r0
  int v7; // r2

  v0 = (const char **)ENGINE_new();
  v1 = v0;
  if ( v0 )
  {
    if ( ENGINE_set_id(v0, (int)"chil")
      && ENGINE_set_name((int)v1, (int)"CHIL hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&hwcrhk_rsa)
      && ENGINE_set_DH((int)v1, (int)&hwcrhk_dh)
      && ENGINE_set_RAND((int)v1, (int)hwcrhk_rand)
      && ENGINE_set_destroy_function((int)v1, (int)hwcrhk_destroy)
      && ENGINE_set_init_function((int)v1, (int)hwcrhk_init)
      && ENGINE_set_finish_function((int)v1, (int)hwcrhk_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)hwcrhk_ctrl)
      && ENGINE_set_load_privkey_function((int)v1, (int)hwcrhk_load_privkey)
      && ENGINE_set_load_pubkey_function((int)v1, (int)hwcrhk_load_pubkey)
      && ENGINE_set_cmd_defns((int)v1, (int)&hwcrhk_cmd_defns) )
    {
      v2 = (_DWORD *)RSA_PKCS1_SSLeay();
      v3 = v2[2];
      v4 = v2[3];
      v5 = v2[4];
      dword_19BBEC = v2[1];
      dword_19BBF0 = v3;
      dword_19BBF4 = v4;
      dword_19BBF8 = v5;
      v6 = DH_OpenSSL();
      v7 = (int)v6[2];
      dword_19BC24 = (int)v6[1];
      dword_19BC28 = v7;
      if ( !HWCRHK_lib_error_code )
      {
        HWCRHK_lib_error_code = ERR_get_next_error_library();
      }

      if ( HWCRHK_error_init )
      {
        HWCRHK_error_init = 0;
        ERR_load_strings(HWCRHK_lib_error_code, HWCRHK_str_functs);
        ERR_load_strings(HWCRHK_lib_error_code, HWCRHK_str_reasons);
        HWCRHK_lib_name = (unsigned __int8)HWCRHK_lib_error_code << 24;
        ERR_load_strings(0, &HWCRHK_lib_name);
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
