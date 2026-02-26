_DWORD *__fastcall ossl_statem_clear(_DWORD *result)
{
  result[18] = 1;
  result[11] = 0;
  result[16] = 0;
  result[22] = 0;
  return result;
}
