int __fastcall uint32_free(_DWORD *a1)
{
  int result; // r0

  result = CRYPTO_free(*a1, "crypto/asn1/x_int64.c", 135);
  *a1 = 0;
  return result;
}
