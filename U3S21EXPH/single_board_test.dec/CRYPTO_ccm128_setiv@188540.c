int __fastcall CRYPTO_ccm128_setiv(char *a1, const void *a2, size_t a3, int a4)
{
  char v4; // r4
  size_t v5; // r7

  v4 = *a1;
  v5 = 14 - (*a1 & 7);
  if ( v5 > a3 )
  {
    return -1;
  }

  *((_QWORD *)a1 + 1) = 0;
  a1[15] = a4;
  a1[12] = HIBYTE(a4);
  a1[13] = BYTE2(a4);
  a1[14] = BYTE1(a4);
  *a1 = v4 & 0xBF;
  sub_4B2D8(a1 + 1, a2, v5);
  return 0;
}
