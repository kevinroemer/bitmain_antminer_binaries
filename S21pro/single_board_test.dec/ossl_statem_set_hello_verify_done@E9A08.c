_DWORD *__fastcall ossl_statem_set_hello_verify_done(_DWORD *result)
{
  result[11] = 0;
  result[18] = 1;
  result[16] = 20;
  return result;
}
