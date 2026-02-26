int __fastcall pkey_hmac_ctrl_str(int a1, int a2, const char *a3)
{
  const char *v3; // r4
  char *v6; // r5
  int v7; // [sp+4h] [bp-8h] BYREF

  v3 = a3;
  if ( a3 )
  {
    if ( *(_BYTE *)a2 == 107 && *(_BYTE *)(a2 + 1) == 101 && *(_BYTE *)(a2 + 2) == 121 && !*(_BYTE *)(a2 + 3) )
    {
      return ASN1_OCTET_STRING_set(*(_DWORD *)(a1 + 20) + 4, a3, -1) != 0;
    }

    else if ( sub_4B648((const char *)a2, "hexkey") )
    {
      return -2;
    }
    else
    {
      v6 = string_to_hex(v3, &v7);
      v3 = v6;
      if ( v6 )
      {
        v3 = (const char *)(v7 >= -1 && ASN1_OCTET_STRING_set(*(_DWORD *)(a1 + 20) + 4, v6, v7) != 0);
        CRYPTO_free(v6);
      }
    }
  }

  return (int)v3;
}
