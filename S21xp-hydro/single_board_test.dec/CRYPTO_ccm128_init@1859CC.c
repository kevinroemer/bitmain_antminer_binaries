void *__fastcall CRYPTO_ccm128_init(_BYTE *a1, int a2, char a3, int a4, int a5)
{
  char v8; // r4
  void *result; // r0

  v8 = a3 - 1;
  result = memset(a1, 0, 16u);
  *((_DWORD *)a1 + 11) = a4;
  *a1 = v8 & 7 | (8 * (((unsigned int)(a2 - 2) >> 1) & 7));
  *((_QWORD *)a1 + 4) = 0;
  *((_DWORD *)a1 + 10) = a5;
  return result;
}
