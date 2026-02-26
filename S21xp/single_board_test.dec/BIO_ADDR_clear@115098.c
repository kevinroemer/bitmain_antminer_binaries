void *__fastcall BIO_ADDR_clear(_WORD *a1)
{
  void *result; // r0

  result = memset(a1, 0, 112u);
  *a1 = 0;
  return result;
}
