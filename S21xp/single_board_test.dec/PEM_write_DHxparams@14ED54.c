int __fastcall PEM_write_DHxparams(int a1, int a2)
{
  return PEM_ASN1_write((int)i2d_DHxparams, (int)"X9.42 DH PARAMETERS", a1, a2, 0, 0, 0, 0, nullptr);
}
