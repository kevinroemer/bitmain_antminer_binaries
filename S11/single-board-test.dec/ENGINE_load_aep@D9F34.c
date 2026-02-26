void ENGINE_load_aep()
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
  int default_method; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  void *v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r7
  int v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  char **v21; // r0
  int v22; // r1
  char *v23; // r2

  v0 = (const char **)ENGINE_new();
  v1 = v0;
  if ( v0 )
  {
    if ( ENGINE_set_id(v0, (int)"aep")
      && ENGINE_set_name((int)v1, (int)"Aep hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&aep_rsa)
      && ENGINE_set_DSA((int)v1, (int)&aep_dsa)
      && ENGINE_set_DH((int)v1, (int)&aep_dh)
      && ENGINE_set_init_function((int)v1, (int)aep_init)
      && ENGINE_set_destroy_function((int)v1, (int)aep_destroy)
      && ENGINE_set_finish_function((int)v1, (int)aep_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)aep_ctrl)
      && ENGINE_set_cmd_defns((int)v1, (int)&aep_cmd_defns) )
    {
      v2 = (_DWORD *)RSA_PKCS1_SSLeay();
      v3 = v2[2];
      v4 = v2[3];
      v5 = v2[4];
      dword_19B7B4 = v2[1];
      dword_19B7B8 = v3;
      dword_19B7BC = v4;
      dword_19B7C0 = v5;
      v6 = (_DWORD *)DSA_OpenSSL();
      v7 = v6[2];
      v8 = v6[3];
      dword_19B7EC = v6[1];
      dword_19B7F0 = v7;
      dword_19B7F4 = v8;
      default_method = DSA_get_default_method();
      v10 = *(_DWORD *)(default_method + 4);
      v11 = *(_DWORD *)(default_method + 8);
      v12 = *(_DWORD *)(default_method + 12);
      aep_dsa = *(char **)default_method;
      dword_19B7EC = v10;
      dword_19B7F0 = v11;
      dword_19B7F4 = v12;
      v13 = *(void **)(default_method + 20);
      v14 = *(_DWORD *)(default_method + 24);
      v15 = *(_DWORD *)(default_method + 28);
      v16 = (_DWORD *)(default_method + 32);
      off_19B7F8 = *(_UNKNOWN **)(default_method + 16);
      off_19B7FC = v13;
      unk_19B800 = v14;
      unk_19B804 = v15;
      off_19B7F8 = aep_dsa_mod_exp;
      v17 = *(_DWORD *)(default_method + 32);
      v18 = v16[1];
      v19 = v16[2];
      v20 = v16[3];
      off_19B7FC = aep_mod_exp_dsa;
      unk_19B808 = v17;
      unk_19B80C = v18;
      unk_19B810 = v19;
      unk_19B814 = v20;
      v21 = DH_OpenSSL();
      v22 = (int)v21[2];
      v23 = v21[3];
      dword_19B81C = (int)v21[1];
      dword_19B820 = v22;
      off_19B824 = v23;
      if ( !AEPHK_lib_error_code )
      {
        AEPHK_lib_error_code = ERR_get_next_error_library();
      }

      if ( AEPHK_error_init )
      {
        AEPHK_error_init = 0;
        ERR_load_strings(AEPHK_lib_error_code, AEPHK_str_functs);
        ERR_load_strings(AEPHK_lib_error_code, AEPHK_str_reasons);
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
