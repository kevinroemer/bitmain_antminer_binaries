int __fastcall pkey_dsa_ctrl_str(int a1, char *s1, const char *a3)
{
  if ( !strcmp(s1, "dsa_paramgen_bits") || !strcmp(s1, "dsa_paramgen_q_bits") )
  {
    strtol(a3, nullptr, 10);
    return EVP_PKEY_CTX_ctrl(a1, 116, 2);
  }

  else if ( !strcmp(s1, "dsa_paramgen_md") )
  {
    EVP_get_digestbyname((int)a3);
    return EVP_PKEY_CTX_ctrl(a1, 116, 2);
  }
  else
  {
    return -2;
  }
}
