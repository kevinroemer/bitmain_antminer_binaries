_DWORD *__fastcall s2i_ASN1_OCTET_STRING(int a1, int a2, const char *a3)
{
  _DWORD *v4; // r4
  _BYTE *v5; // r0
  _DWORD *v7; // r0
  int v8; // [sp+Ch] [bp-8h] BYREF

  v4 = ASN1_STRING_type_new(4);
  if ( v4 )
  {
    v5 = string_to_hex(a3, &v8);
    v4[2] = v5;
    if ( v5 )
    {
      *v4 = v8;
    }
    else
    {
      v7 = v4;
      v4 = nullptr;
      ASN1_STRING_free(v7);
    }
  }
  else
  {
    ERR_put_error(34, 112, 65, (int)"v3_skey.c", 87);
  }

  return v4;
}
