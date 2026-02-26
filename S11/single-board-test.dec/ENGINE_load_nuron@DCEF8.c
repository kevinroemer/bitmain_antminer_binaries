void ENGINE_load_nuron()
{
  const char **v0; // r0
  const char **v1; // r4
  _DWORD *v2; // r0
  int v3; // r1
  int v4; // r2
  int v5; // r3
  _DWORD *v6; // r0
  int v7; // r2
  int v8; // r3
  char **v9; // r0
  int v10; // r2

  v0 = (const char **)ENGINE_new();
  v1 = v0;
  if ( v0 )
  {
    if ( ENGINE_set_id(v0, (int)"nuron")
      && ENGINE_set_name((int)v1, (int)"Nuron hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&nuron_rsa)
      && ENGINE_set_DSA((int)v1, (int)&nuron_dsa)
      && ENGINE_set_DH((int)v1, (int)&nuron_dh)
      && ENGINE_set_destroy_function((int)v1, (int)nuron_destroy)
      && ENGINE_set_init_function((int)v1, (int)nuron_init)
      && ENGINE_set_finish_function((int)v1, (int)nuron_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)nuron_ctrl)
      && ENGINE_set_cmd_defns((int)v1, (int)&nuron_cmd_defns) )
    {
      v2 = (_DWORD *)RSA_PKCS1_SSLeay();
      v3 = v2[2];
      v4 = v2[3];
      v5 = v2[4];
      dword_19BCD4 = v2[1];
      dword_19BCD8 = v3;
      dword_19BCDC = v4;
      dword_19BCE0 = v5;
      v6 = (_DWORD *)DSA_OpenSSL();
      v7 = v6[2];
      v8 = v6[3];
      dword_19BD0C = v6[1];
      dword_19BD10 = v7;
      dword_19BD14 = v8;
      v9 = DH_OpenSSL();
      v10 = (int)v9[2];
      dword_19BD3C = (int)v9[1];
      dword_19BD40 = v10;
      if ( !NURON_lib_error_code )
      {
        NURON_lib_error_code = ERR_get_next_error_library();
      }

      if ( NURON_error_init )
      {
        NURON_error_init = 0;
        ERR_load_strings(NURON_lib_error_code, NURON_str_functs);
        ERR_load_strings(NURON_lib_error_code, NURON_str_reasons);
        NURON_lib_name = (unsigned __int8)NURON_lib_error_code << 24;
        ERR_load_strings(0, &NURON_lib_name);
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
