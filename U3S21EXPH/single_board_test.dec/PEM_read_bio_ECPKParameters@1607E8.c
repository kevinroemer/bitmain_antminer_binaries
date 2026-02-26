int __fastcall PEM_read_bio_ECPKParameters(int a1, int a2, int a3, int a4)
{
  return PEM_ASN1_read_bio(d2i_ECPKParameters, "EC PARAMETERS", a1, a2, a3, a4);
}
