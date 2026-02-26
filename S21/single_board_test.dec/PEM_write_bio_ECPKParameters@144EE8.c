int __fastcall PEM_write_bio_ECPKParameters(int a1, int a2)
{
  return PEM_ASN1_write_bio((int)i2d_ECPKParameters, (int)"EC PARAMETERS", a1, a2, 0, 0, 0, 0, nullptr);
}
