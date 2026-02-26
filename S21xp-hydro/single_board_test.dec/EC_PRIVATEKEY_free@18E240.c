void __fastcall EC_PRIVATEKEY_free(void *a1)
{
  ASN1_item_free(a1, (int)EC_PRIVATEKEY_it);
}
