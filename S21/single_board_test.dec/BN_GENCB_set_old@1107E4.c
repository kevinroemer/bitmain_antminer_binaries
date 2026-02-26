_DWORD *__fastcall BN_GENCB_set_old(_DWORD *result, int a2, int a3)
{
  result[1] = a3;
  result[2] = a2;
  *result = 1;
  return result;
}
