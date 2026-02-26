int __fastcall PEM_write_bio_RSA_PUBKEY(int a1, int a2)
{
  return PEM_ASN1_write_bio((int)i2d_RSA_PUBKEY, (int)"PUBLIC KEY", a1, a2, 0, 0, 0, 0, nullptr);
}
