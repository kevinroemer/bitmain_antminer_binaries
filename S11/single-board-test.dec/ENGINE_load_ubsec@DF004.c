void ENGINE_load_ubsec()
{
  const char **v0; // r0
  const char **v1; // r4
  int v2; // r0
  _DWORD *v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  char **v7; // r0
  char *v8; // r2

  v0 = (const char **)ENGINE_new();
  v1 = v0;
  if ( v0 )
  {
    if ( ENGINE_set_id(v0, (int)"ubsec")
      && ENGINE_set_name((int)v1, (int)"UBSEC hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&ubsec_rsa)
      && ENGINE_set_DSA((int)v1, (int)&ubsec_dsa)
      && ENGINE_set_DH((int)v1, (int)&ubsec_dh)
      && ENGINE_set_destroy_function((int)v1, (int)ubsec_destroy)
      && ENGINE_set_init_function((int)v1, (int)ubsec_init)
      && ENGINE_set_finish_function((int)v1, (int)ubsec_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)ubsec_ctrl)
      && (v2 = ENGINE_set_cmd_defns((int)v1, (int)&ubsec_cmd_defns)) != 0 )
    {
      v3 = (_DWORD *)RSA_PKCS1_SSLeay(v2);
      v4 = v3[2];
      v5 = v3[3];
      v6 = v3[4];
      dword_19BFB4 = v3[1];
      dword_19BFB8 = v4;
      dword_19BFBC = v5;
      dword_19BFC0 = v6;
      v7 = DH_OpenSSL();
      v8 = v7[2];
      off_19C01C = v7[1];
      off_19C020 = v8;
      if ( !UBSEC_lib_error_code )
      {
        UBSEC_lib_error_code = ERR_get_next_error_library();
      }

      if ( UBSEC_error_init )
      {
        UBSEC_error_init = 0;
        ERR_load_strings(UBSEC_lib_error_code, UBSEC_str_functs);
        ERR_load_strings(UBSEC_lib_error_code, UBSEC_str_reasons);
        UBSEC_lib_name = (unsigned __int8)UBSEC_lib_error_code << 24;
        ERR_load_strings(0, &UBSEC_lib_name);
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
