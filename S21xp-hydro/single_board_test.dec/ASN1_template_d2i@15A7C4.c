int __fastcall ASN1_template_d2i(void **a1, char **a2, int a3, int *a4)
{
  _BYTE v5[24]; // [sp+8h] [bp-1Ch] BYREF

  v5[0] = 0;
  return asn1_template_ex_d2i(a1, a2, a3, a4, 0, v5);
}
