void ENGINE_load_4758cca()
{
  const char **v0; // r0
  const char **v1; // r4

  v0 = (const char **)ENGINE_new();
  v1 = v0;
  if ( v0 )
  {
    if ( ENGINE_set_id(v0, (int)"4758cca")
      && ENGINE_set_name((int)v1, (int)"IBM 4758 CCA hardware engine support")
      && ENGINE_set_RSA((int)v1, (int)&ibm_4758_cca_rsa)
      && ENGINE_set_RAND((int)v1, (int)ibm_4758_cca_rand)
      && ENGINE_set_destroy_function((int)v1, (int)ibm_4758_cca_destroy)
      && ENGINE_set_init_function((int)v1, (int)ibm_4758_cca_init)
      && ENGINE_set_finish_function((int)v1, (int)ibm_4758_cca_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)ibm_4758_cca_ctrl)
      && ENGINE_set_load_privkey_function((int)v1, (int)ibm_4758_load_privkey)
      && ENGINE_set_load_pubkey_function((int)v1, (int)ibm_4758_load_pubkey)
      && ENGINE_set_cmd_defns((int)v1, (int)&cca4758_cmd_defns) )
    {
      if ( !CCA4758_lib_error_code )
      {
        CCA4758_lib_error_code = ERR_get_next_error_library();
      }

      if ( CCA4758_error_init )
      {
        CCA4758_error_init = 0;
        ERR_load_strings(CCA4758_lib_error_code, CCA4758_str_functs);
        ERR_load_strings(CCA4758_lib_error_code, CCA4758_str_reasons);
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
