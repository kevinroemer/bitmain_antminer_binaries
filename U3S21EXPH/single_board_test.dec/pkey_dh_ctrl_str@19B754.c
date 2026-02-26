int __fastcall pkey_dh_ctrl_str(int a1, const char *a2, const char *a3)
{
  int v7; // r4
  unsigned int v8; // r0

  if ( !sub_4B648(a2, "dh_paramgen_prime_len") )
  {
    goto LABEL_xB7A2;
  }

  if ( sub_4B648(a2, "dh_rfc5114") )
  {
    if ( !sub_4B648(a2, "dh_paramgen_generator")
      || !sub_4B648(a2, "dh_paramgen_subprime_len")
      || !sub_4B648(a2, "dh_paramgen_type") )
    {
LABEL_xB7A2:
      sub_4B350(a3, nullptr, 10);
      return EVP_PKEY_CTX_ctrl(a1, 28, 2);
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 20);
    v8 = sub_4B350(a3, nullptr, 10);
    if ( v8 <= 3 )
    {
      *(_DWORD *)(v7 + 20) = v8;
      return 1;
    }
  }

  return -2;
}
