int X509_REVOKED_new()
{
  return ASN1_item_new(X509_REVOKED_it);
}
