int PKCS7_SIGNER_INFO_new()
{
  return ASN1_item_new(PKCS7_SIGNER_INFO_it);
}
