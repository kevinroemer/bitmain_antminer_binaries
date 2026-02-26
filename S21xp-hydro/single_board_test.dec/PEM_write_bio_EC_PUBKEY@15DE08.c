bool __fastcall PEM_write_bio_EC_PUBKEY(int a1, int a2)
{
  return PEM_ASN1_write_bio(
           (int (__fastcall *)(int, char **))i2d_EC_PUBKEY,
           "PUBLIC KEY",
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
