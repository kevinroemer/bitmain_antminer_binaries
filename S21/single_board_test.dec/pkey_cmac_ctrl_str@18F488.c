int __fastcall pkey_cmac_ctrl_str(int a1, char *s1, char *a3)
{
  int result; // r0
  int cipherbyname; // r3

  if ( !a3 )
  {
    return 0;
  }

  if ( !strcmp(s1, "cipher") )
  {
    cipherbyname = EVP_get_cipherbyname((int)a3);
    result = 0;
    if ( cipherbyname )
    {
      return CMAC_Init(*(_DWORD **)(a1 + 20), 0, 0, cipherbyname, *(_DWORD *)(a1 + 4)) != 0;
    }
  }

  else if ( *s1 == 107 && s1[1] == 101 && s1[2] == 121 && !s1[3] )
  {
    return EVP_PKEY_CTX_str2ctrl(a1, 6, a3);
  }

  else if ( !strcmp(s1, "hexkey") )
  {
    return EVP_PKEY_CTX_hex2ctrl(a1, 6, (int)a3);
  }
  else
  {
    return -2;
  }

  return result;
}
