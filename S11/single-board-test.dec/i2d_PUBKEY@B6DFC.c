int __fastcall i2d_PUBKEY(int a1, int a2)
{
  int v3; // r4
  int v5; // [sp+4h] [bp-4h] BYREF

  v5 = 0;
  if ( !a1 || !X509_PUBKEY_set(&v5, a1) )
  {
    return 0;
  }

  v3 = ASN1_item_i2d(v5, a2, &X509_PUBKEY_it);
  ASN1_item_free(v5, &X509_PUBKEY_it);
  return v3;
}
