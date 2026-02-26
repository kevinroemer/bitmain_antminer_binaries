int __fastcall ASN1_template_i2d(signed int **a1, int a2, int *a3)
{
  return asn1_template_ex_i2d_constprop_2(a1, a2, a3, 0);
}
