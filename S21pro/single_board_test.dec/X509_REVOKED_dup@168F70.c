int __fastcall X509_REVOKED_dup(int a1)
{
  return ASN1_item_dup(X509_REVOKED_it, a1);
}
