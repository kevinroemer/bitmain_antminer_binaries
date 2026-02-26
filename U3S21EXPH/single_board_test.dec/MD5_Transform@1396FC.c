int __fastcall MD5_Transform(int *a1, unsigned __int8 *a2)
{
  return md5_block_data_order(a1, a2, 1);
}
