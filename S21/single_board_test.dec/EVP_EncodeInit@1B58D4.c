_DWORD *__fastcall EVP_EncodeInit(_DWORD *result)
{
  result[1] = 48;
  *result = 0;
  result[22] = 0;
  result[23] = 0;
  return result;
}
