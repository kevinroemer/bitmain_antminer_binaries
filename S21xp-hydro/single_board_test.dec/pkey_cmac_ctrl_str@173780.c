int __fastcall pkey_cmac_ctrl_str(int a1, char *s1, char *s)
{
  int v6; // r4
  _BYTE *v7; // r5
  int v9; // [sp+0h] [bp-14h]
  int v10; // [sp+Ch] [bp-8h] BYREF

  if ( !s )
  {
    return 0;
  }

  if ( *s1 == 107 && s1[1] == 101 && s1[2] == 121 && !s1[3] )
  {
    if ( (strlen(s) & 2147483648) == 0 )
    {
      return CMAC_Init(*(_DWORD *)(a1 + 20), s) != 0;
    }

    return 0;
  }

  if ( !strcmp(s1, "cipher") )
  {
    if ( EVP_get_cipherbyname((int)s) )
    {
      v9 = *(_DWORD *)(a1 + 4);
      return CMAC_Init(*(_DWORD *)(a1 + 20), 0) != 0;
    }

    return 0;
  }

  v6 = strcmp(s1, "hexkey");
  if ( v6 )
  {
    return -2;
  }

  v7 = string_to_hex(s, &v10);
  if ( !v7 )
  {
    return 0;
  }

  if ( v10 >= 0 )
  {
    v6 = CMAC_Init(*(_DWORD *)(a1 + 20), v7) != 0;
  }

  CRYPTO_free(v7);
  return v6;
}
