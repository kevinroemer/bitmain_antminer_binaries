int PKCS7_new()
{
  return ASN1_item_new(PKCS7_it);
}
