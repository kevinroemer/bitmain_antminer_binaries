int __fastcall i2d_X509_PUBKEY(int a1, int a2)
{
  return ASN1_item_i2d(a1, a2, &X509_PUBKEY_it);
}
