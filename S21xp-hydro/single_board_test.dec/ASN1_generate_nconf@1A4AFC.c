unsigned int *__fastcall ASN1_generate_nconf(char *a1, _BYTE *a2)
{
  char *v2; // r4
  _BYTE *v3; // r3
  unsigned int *v4; // r4
  _BYTE *v6; // [sp+8h] [bp-20h] BYREF
  _BYTE v7[28]; // [sp+Ch] [bp-1Ch] BYREF
  char vars0; // [sp+28h] [bp+0h] BYREF

  v2 = a1;
  v3 = a2;
  if ( a2 )
  {
    X509V3_set_nconf(v7, a2, &vars0, a2);
    v3 = nullptr;
    a2 = v7;
    a1 = v2;
  }

  v6 = v3;
  v4 = generate_v3_constprop_2(a1, (int)a2, &v6);
  if ( v6 )
  {
    ERR_put_error(13, 178, (__int16)v6, (int)"asn1_gen.c", 144);
  }

  return v4;
}
