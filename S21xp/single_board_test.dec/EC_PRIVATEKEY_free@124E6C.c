int __fastcall EC_PRIVATEKEY_free(int a1)
{
  return ASN1_item_free(a1, (int)EC_PRIVATEKEY_it);
}
