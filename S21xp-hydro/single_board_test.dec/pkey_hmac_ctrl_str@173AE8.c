int __fastcall pkey_hmac_ctrl_str(int a1, char *s1, const char *a3)
{
  const char *v3; // r4
  char *v6; // r5
  int v7; // [sp+4h] [bp-8h] BYREF

  v3 = a3;
  if ( a3 )
  {
    if ( *s1 == 107 && s1[1] == 101 && s1[2] == 121 && !s1[3] )
    {
      return ASN1_OCTET_STRING_set(*(_DWORD *)(a1 + 20) + 4, a3, -1) != 0;
    }

    else if ( !strcmp(s1, "hexkey") )
    {
      v6 = string_to_hex(v3, &v7);
      v3 = v6;
      if ( v6 )
      {
        v3 = (const char *)(v7 >= -1 && ASN1_OCTET_STRING_set(*(_DWORD *)(a1 + 20) + 4, v6, v7) != 0);
        CRYPTO_free(v6);
      }
    }
    else
    {
      return -2;
    }
  }

  return (int)v3;
}
