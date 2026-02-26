int __fastcall SHA1_Transform(int *a1, unsigned int *a2)
{
  return sha1_block_data_order(a1, a2, 1);
}
