int ECDSA_SIG_new()
{
  return ASN1_item_new((int)ECDSA_SIG_it);
}
