int __fastcall pkey_sm2_ctrl_str(int a1, char *s1, char *a3)
{
  int v6; // r4

  if ( strcmp(s1, "ec_paramgen_curve") )
  {
    if ( !strcmp(s1, "ec_param_enc") && (!strcmp(a3, "explicit") || !strcmp(a3, "named_curve")) )
    {
      return EVP_PKEY_CTX_ctrl(a1, 408, 6);
    }
    else
    {
      return -2;
    }
  }

  v6 = 0;
  if ( !EC_curve_nist2nid(a3) && !OBJ_sn2nid((int)a3) && !OBJ_ln2nid((int)a3) )
  {
    ERR_put_error(53, 110, 108, (int)"crypto/sm2/sm2_pmeth.c", 241);
    return v6;
  }

  return EVP_PKEY_CTX_ctrl(a1, 408, 6);
}
