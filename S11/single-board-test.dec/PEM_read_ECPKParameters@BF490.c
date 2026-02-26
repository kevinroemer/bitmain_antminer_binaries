int __fastcall PEM_read_ECPKParameters(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read((int)d2i_ECPKParameters, (int)"EC PARAMETERS", a1, a2, a3, a4);
}
