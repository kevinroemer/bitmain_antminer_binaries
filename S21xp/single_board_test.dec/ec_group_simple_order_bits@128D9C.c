_DWORD *__fastcall ec_group_simple_order_bits(int a1)
{
  _DWORD *result; // r0

  result = *(_DWORD **)(a1 + 8);
  if ( result )
  {
    return (_DWORD *)BN_num_bits(result);
  }

  return result;
}
