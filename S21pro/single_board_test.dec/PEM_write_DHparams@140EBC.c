int __fastcall PEM_write_DHparams(int a1, int a2)
{
  return PEM_ASN1_write((int)i2d_DHparams, (int)"DH PARAMETERS", a1, a2, 0, 0, 0, 0, nullptr);
}
