_DWORD *__fastcall EVP_DecodeInit(_DWORD *result)
{
  result[1] = 30;
  *result = 0;
  result[22] = 0;
  result[23] = 0;
  return result;
}
