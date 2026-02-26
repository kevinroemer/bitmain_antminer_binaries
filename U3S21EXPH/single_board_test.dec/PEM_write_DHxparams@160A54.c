bool __fastcall PEM_write_DHxparams(int a1, int a2)
{
  return PEM_ASN1_write(
           (int (__fastcall *)(int, char **))i2d_DHxparams,
           "X9.42 DH PARAMETERS",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
