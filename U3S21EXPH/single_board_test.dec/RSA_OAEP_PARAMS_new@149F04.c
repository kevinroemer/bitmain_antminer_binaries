int RSA_OAEP_PARAMS_new()
{
  return ASN1_item_new(&RSA_OAEP_PARAMS_it);
}
