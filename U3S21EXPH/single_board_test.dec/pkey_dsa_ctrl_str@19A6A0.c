int __fastcall pkey_dsa_ctrl_str(int a1, const char *a2, const char *a3)
{
  if ( sub_4B648(a2, "dsa_paramgen_bits") && sub_4B648(a2, "dsa_paramgen_q_bits") )
  {
    if ( sub_4B648(a2, "dsa_paramgen_md") )
    {
      return -2;
    }
    else
    {
      EVP_get_digestbyname((int)a3);
      return EVP_PKEY_CTX_ctrl(a1, 116, 2);
    }
  }
  else
  {
    sub_4B350(a3, nullptr, 10);
    return EVP_PKEY_CTX_ctrl(a1, 116, 2);
  }
}
