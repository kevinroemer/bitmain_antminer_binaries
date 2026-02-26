_DWORD *__fastcall SHA256_Transform(_DWORD *a1, int a2)
{
  return sha256_block_data_order(a1, a2, 1);
}
