int __fastcall ASN1_generate_v3(char *a1, int a2)
{
  int v2; // r4
  int v4; // [sp+Ch] [bp-4h] BYREF

  v4 = 0;
  v2 = generate_v3(a1, a2, 0, &v4);
  if ( v4 )
  {
    ERR_put_error(13, 178, v4, (int)"crypto/asn1/asn1_gen.c", 94);
  }

  return v2;
}
