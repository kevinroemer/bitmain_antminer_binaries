void ENGINE_load_cswift()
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
    if ( ENGINE_set_id(v0, (int)"cswift")
      && ENGINE_set_name((int)v1, (int)"CryptoSwift hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&cswift_rsa)
      && ENGINE_set_DSA((int)v1, (int)&cswift_dsa)
      && ENGINE_set_DH((int)v1, (int)&cswift_dh)
      && ENGINE_set_RAND((int)v1, (int)cswift_random)
      && ENGINE_set_destroy_function((int)v1, (int)cswift_destroy)
      && ENGINE_set_init_function((int)v1, (int)cswift_init)
      && ENGINE_set_finish_function((int)v1, (int)cswift_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)cswift_ctrl)
      && ENGINE_set_cmd_defns((int)v1, (int)&cswift_cmd_defns) )
    {
      v2 = (_DWORD *)RSA_PKCS1_SSLeay();
      v3 = v2[2];
      v4 = v2[3];
      v5 = v2[4];
      dword_19BA0C = v2[1];
      dword_19BA10 = v3;
      dword_19BA14 = v4;
      dword_19BA18 = v5;
      v6 = DH_OpenSSL();
      v7 = (int)v6[2];
      dword_19BA74 = (int)v6[1];
      dword_19BA78 = v7;
      if ( !CSWIFT_lib_error_code )
      {
        CSWIFT_lib_error_code = ERR_get_next_error_library();
      }

      if ( CSWIFT_error_init )
      {
        CSWIFT_error_init = 0;
        ERR_load_strings(CSWIFT_lib_error_code, CSWIFT_str_functs);
        ERR_load_strings(CSWIFT_lib_error_code, CSWIFT_str_reasons);
        CSWIFT_lib_name = (unsigned __int8)CSWIFT_lib_error_code << 24;
        ERR_load_strings(0, &CSWIFT_lib_name);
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
