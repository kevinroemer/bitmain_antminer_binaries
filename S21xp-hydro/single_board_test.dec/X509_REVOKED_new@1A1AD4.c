int X509_REVOKED_new()
{
  return ASN1_item_new((int)X509_REVOKED_it);
}
