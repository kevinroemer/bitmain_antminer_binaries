int __fastcall pkey_ec_ctrl_str(int a1, char *s1, char *a3)
{
  int v7; // r4

  if ( strcmp(s1, "ec_paramgen_curve") )
  {
    if ( !strcmp(s1, "ec_param_enc") )
    {
      if ( !strcmp(a3, "explicit") || !strcmp(a3, "named_curve") )
      {
        return EVP_PKEY_CTX_ctrl(a1, 408, 6);
      }
    }
    else
    {
      v7 = strcmp(s1, "ecdh_kdf_md");
      if ( !v7 )
      {
        if ( EVP_get_digestbyname((int)a3) )
        {
          return EVP_PKEY_CTX_ctrl(a1, 408, 1024);
        }

        ERR_put_error(16, 198, 151, (int)"crypto/ec/ec_pmeth.c", 381);
        return v7;
      }

      if ( !strcmp(s1, "ecdh_cofactor_mode") )
      {
        strtol(a3, nullptr, 10);
        return EVP_PKEY_CTX_ctrl(a1, 408, 1024);
      }
    }

    return -2;
  }

  if ( EC_curve_nist2nid(a3) || OBJ_sn2nid((int)a3) || OBJ_ln2nid((int)a3) )
  {
    return EVP_PKEY_CTX_ctrl(a1, 408, 6);
  }

  ERR_put_error(16, 198, 141, (int)"crypto/ec/ec_pmeth.c", 365);
  return 0;
}
