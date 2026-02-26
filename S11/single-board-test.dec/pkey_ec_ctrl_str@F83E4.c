int __fastcall pkey_ec_ctrl_str(int a1, char *s1, char *a3)
{
  if ( !strcmp(s1, "ec_paramgen_curve") )
  {
    if ( EC_curve_nist2nid(a3) || OBJ_sn2nid(a3) || OBJ_ln2nid(a3) )
    {
      return EVP_PKEY_CTX_ctrl(a1, 408, 6);
    }

    ERR_put_error(16, 198, 141, (int)"ec_pmeth.c", 422);
    return 0;
  }
  else
  {
    if ( !strcmp(s1, "ec_param_enc") )
    {
      if ( !strcmp(a3, "explicit") || !strcmp(a3, "named_curve") )
      {
        return EVP_PKEY_CTX_ctrl(a1, 408, 6);
      }

      return -2;
    }

    if ( strcmp(s1, "ecdh_kdf_md") )
    {
      if ( !strcmp(s1, "ecdh_cofactor_mode") )
      {
        strtol(a3, nullptr, 10);
        return EVP_PKEY_CTX_ctrl(a1, 408, 1024);
      }

      return -2;
    }

    if ( EVP_get_digestbyname((int)a3) )
    {
      return EVP_PKEY_CTX_ctrl(a1, 408, 1024);
    }
    else
    {
      ERR_put_error(16, 198, 151, (int)"ec_pmeth.c", 438);
      return 0;
    }
  }
}
