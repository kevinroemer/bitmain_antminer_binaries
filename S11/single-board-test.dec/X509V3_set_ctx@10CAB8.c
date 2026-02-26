_DWORD *__fastcall X509V3_set_ctx(_DWORD *result, int a2, int a3, int a4, int a5, int a6)
{
  result[1] = a2;
  result[2] = a3;
  result[3] = a4;
  result[4] = a5;
  *result = a6;
  return result;
}
