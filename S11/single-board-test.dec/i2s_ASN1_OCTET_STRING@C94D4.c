_BYTE *__fastcall i2s_ASN1_OCTET_STRING(int a1, int a2)
{
  return hex_to_string(*(unsigned __int8 **)(a2 + 8), *(_DWORD *)a2);
}
