void __fastcall SXNET_free(void *a1)
{
  ASN1_item_free(a1, (int)SXNET_it);
}
