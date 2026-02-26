int __fastcall SHA_Transform(int *a1, unsigned int *a2)
{
  return sha_block_data_order(a1, a2, 1);
}
