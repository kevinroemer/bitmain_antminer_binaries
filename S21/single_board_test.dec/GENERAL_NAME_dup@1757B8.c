int __fastcall GENERAL_NAME_dup(int a1)
{
  return ASN1_dup(i2d_GENERAL_NAME, d2i_GENERAL_NAME, a1);
}
