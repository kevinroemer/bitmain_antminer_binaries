_DWORD *__fastcall store64(_DWORD *result, int a2, int a3, int a4)
{
  *result = a3;
  result[1] = a4;
  return result;
}
