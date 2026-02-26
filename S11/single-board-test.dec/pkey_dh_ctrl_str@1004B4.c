int __fastcall pkey_dh_ctrl_str(int a1, char *s1, const char *a3)
{
  int v7; // r4
  unsigned int v8; // r0

  if ( !strcmp(s1, "dh_paramgen_prime_len") )
  {
    goto LABEL_x502;
  }

  if ( !strcmp(s1, "dh_rfc5114") )
  {
    v7 = *(_DWORD *)(a1 + 20);
    v8 = strtol(a3, nullptr, 10);
    if ( v8 <= 3 )
    {
      *(_DWORD *)(v7 + 20) = v8;
      return 1;
    }
  }

  else if ( !strcmp(s1, "dh_paramgen_generator")
         || !strcmp(s1, "dh_paramgen_subprime_len")
         || !strcmp(s1, "dh_paramgen_type") )
  {
LABEL_x502:
    strtol(a3, nullptr, 10);
    return EVP_PKEY_CTX_ctrl(a1, 28, 2);
  }

  return -2;
}
