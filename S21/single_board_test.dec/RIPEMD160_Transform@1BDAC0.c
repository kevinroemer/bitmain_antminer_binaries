_DWORD *__fastcall RIPEMD160_Transform(_DWORD *a1, _DWORD *a2)
{
  return ripemd160_block_data_order(a1, a2, 1);
}
