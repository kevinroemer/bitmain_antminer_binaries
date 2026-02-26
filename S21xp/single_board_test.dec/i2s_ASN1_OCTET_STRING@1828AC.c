char *__fastcall i2s_ASN1_OCTET_STRING(int a1, int a2)
{
  return OPENSSL_buf2hexstr(*(unsigned __int8 **)(a2 + 8), *(_DWORD *)a2);
}
