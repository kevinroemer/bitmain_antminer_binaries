bool __fastcall PEM_write_ECPKParameters(int a1, int a2)
{
  return PEM_ASN1_write(
           (int (__fastcall *)(int, char **))i2d_ECPKParameters,
           "EC PARAMETERS",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
