int __fastcall PEM_write_RSA_PUBKEY(int a1, int a2)
{
  return PEM_ASN1_write((int)i2d_RSA_PUBKEY, (int)"PUBLIC KEY", a1, a2, 0, 0, 0, 0, nullptr);
}
