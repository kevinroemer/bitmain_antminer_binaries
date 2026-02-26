int __fastcall i2d_SXNET(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, SXNET_it);
}
