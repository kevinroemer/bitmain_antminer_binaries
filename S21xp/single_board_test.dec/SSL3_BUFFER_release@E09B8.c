int __fastcall SSL3_BUFFER_release(_DWORD *a1)
{
  int result; // r0

  result = CRYPTO_free(*a1, "ssl/record/ssl3_buffer.c", 33);
  *a1 = 0;
  return result;
}
