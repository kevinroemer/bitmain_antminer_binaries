_DWORD *__fastcall CRYPTO_THREADID_cpy(_DWORD *result, _DWORD *a2)
{
  int v2; // r3

  v2 = a2[1];
  *result = *a2;
  result[1] = v2;
  return result;
}
