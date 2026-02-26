int __fastcall pkey_cmac_ctrl_str(int a1, int a2, const char *a3)
{
  int v6; // r4
  _BYTE *v7; // r5
  int v9; // [sp+0h] [bp-14h]
  int v10; // [sp+Ch] [bp-8h] BYREF

  if ( !a3 )
  {
    return 0;
  }

  if ( *(_BYTE *)a2 == 107 && *(_BYTE *)(a2 + 1) == 101 && *(_BYTE *)(a2 + 2) == 121 && !*(_BYTE *)(a2 + 3) )
  {
    if ( (sub_4B2A4(a3) & 2147483648) == 0 )
    {
      return CMAC_Init(*(_DWORD *)(a1 + 20), a3) != 0;
    }

    return 0;
  }

  if ( !sub_4B648((const char *)a2, "cipher") )
  {
    if ( EVP_get_cipherbyname((int)a3) )
    {
      v9 = *(_DWORD *)(a1 + 4);
      return CMAC_Init(*(_DWORD *)(a1 + 20), 0) != 0;
    }

    return 0;
  }

  v6 = sub_4B648((const char *)a2, "hexkey");
  if ( v6 )
  {
    return -2;
  }

  v7 = string_to_hex(a3, &v10);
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
