int __fastcall a2i_IPADDRESS(char *s)
{
  int v1; // r0
  int v2; // r6
  int v3; // r0
  int v4; // r4
  int v5; // r5
  int result; // r0
  _DWORD v7[4]; // [sp+0h] [bp-10h] BYREF

  v1 = a2i_ipadd(v7, s);
  if ( !v1 )
  {
    return 0;
  }

  v2 = v1;
  v3 = ASN1_OCTET_STRING_new();
  v4 = v3;
  if ( !v3 )
  {
    return 0;
  }

  v5 = ASN1_OCTET_STRING_set(v3, v7, v2);
  result = v4;
  if ( !v5 )
  {
    ASN1_OCTET_STRING_free(v4);
    return 0;
  }

  return result;
}
