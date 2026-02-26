_DWORD *__fastcall err_clear_last_constant_time(int a1)
{
  _DWORD *result; // r0

  result = ERR_get_state();
  if ( result )
  {
    result[result[96]] |= ~(((a1 - 1) & ~a1) >> 31) & 2;
  }

  return result;
}
