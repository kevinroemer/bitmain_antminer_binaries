int __fastcall Curl_sasl_parse_url_auth_option(int a1, char *a2, size_t a3)
{
  char *v7; // r3
  size_t v8[2]; // [sp+4h] [bp-8h] BYREF

  if ( !a3 )
  {
    return 3;
  }

  if ( *(_BYTE *)(a1 + 20) )
  {
    *(_BYTE *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 12) = 0;
  }

  if ( curl_strnequal(a2, (const char *)&word_136778, a3) )
  {
    *(_DWORD *)(a1 + 12) = -33;
    return 0;
  }

  v7 = Curl_sasl_decode_mech((unsigned __int8 *)a2, a3, v8);
  if ( !v7 || v8[0] != a3 )
  {
    return 3;
  }

  *(_DWORD *)(a1 + 12) |= (unsigned int)v7;
  return 0;
}
