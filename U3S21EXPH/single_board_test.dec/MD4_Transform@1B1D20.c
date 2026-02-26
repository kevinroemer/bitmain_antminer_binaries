int __fastcall MD4_Transform(int *a1, unsigned __int8 *a2)
{
  return md4_block_data_order(a1, a2, 1);
}
