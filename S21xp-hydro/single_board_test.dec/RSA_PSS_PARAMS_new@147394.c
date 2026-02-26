int RSA_PSS_PARAMS_new()
{
  return ASN1_item_new(&RSA_PSS_PARAMS_it);
}
