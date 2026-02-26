_DWORD *__fastcall MD4_Transform(_DWORD *a1, _DWORD *a2)
{
  return md4_block_data_order(a1, a2, 1);
}
