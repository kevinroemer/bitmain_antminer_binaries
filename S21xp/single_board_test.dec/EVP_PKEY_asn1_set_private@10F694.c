_DWORD *__fastcall EVP_PKEY_asn1_set_private(_DWORD *result, int a2, int a3, int a4)
{
  result[9] = a2;
  result[10] = a3;
  result[11] = a4;
  return result;
}
