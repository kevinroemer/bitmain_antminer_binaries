_DWORD *__fastcall timeval_to_spec(_DWORD *result, _DWORD *a2)
{
  int v2; // r3

  v2 = 1000 * a2[1];
  *result = *a2;
  result[1] = v2;
  return result;
}
