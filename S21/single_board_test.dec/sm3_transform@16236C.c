_DWORD *__fastcall sm3_transform(_DWORD *a1, int a2)
{
  return sm3_block_data_order(a1, a2, 1);
}
