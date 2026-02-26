void *__fastcall a2i_IPADDRESS(char *a1)
{
  int v2; // r5
  int v3; // r0
  void *v4; // r4
  void *v6; // r0
  unsigned int v7; // [sp+8h] [bp-34h] BYREF
  unsigned int v8; // [sp+10h] [bp-2Ch] BYREF
  unsigned int v9; // [sp+18h] [bp-24h] BYREF
  unsigned int v10; // [sp+20h] [bp-1Ch] BYREF
  _DWORD v11[5]; // [sp+28h] [bp-14h] BYREF

  if ( strchr(a1, 58) )
  {
    if ( !ipv6_from_asc(v11, a1) )
    {
      return nullptr;
    }

    v2 = 16;
  }
  else
  {
    if ( _isoc99_sscanf(a1, "%d.%d.%d.%d", &v7, &v8, &v9, &v10) != 4 || v7 > 255 || v8 >= 256 || v9 >= 256 || v10 >= 256 )
    {
      return nullptr;
    }

    LOBYTE(v11[0]) = v7;
    v2 = 4;
    BYTE1(v11[0]) = v8;
    BYTE2(v11[0]) = v9;
    HIBYTE(v11[0]) = v10;
  }

  v3 = ASN1_OCTET_STRING_new();
  v4 = (void *)v3;
  if ( !v3 )
  {
    return nullptr;
  }

  if ( !ASN1_OCTET_STRING_set(v3, v11, v2) )
  {
    v6 = v4;
    v4 = nullptr;
    ASN1_OCTET_STRING_free(v6);
  }

  return v4;
}
