unsigned int *__fastcall ASN1_generate_v3(char *a1, int a2)
{
  unsigned int *v2; // r4
  int v4; // [sp+Ch] [bp-4h] BYREF

  v4 = 0;
  v2 = generate_v3_constprop_2(a1, a2, &v4);
  if ( v4 )
  {
    ERR_put_error(13, 178, v4, (int)"asn1_gen.c", 144);
  }

  return v2;
}
