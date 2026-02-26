signed int __fastcall MD5_Transform(signed int a1, int *a2)
{
  return md5_block_data_order(a1, a2, 1);
}
