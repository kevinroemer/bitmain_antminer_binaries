void *__fastcall sha256_update(int *a1, const void *a2, size_t n)
{
  int v4; // r0
  size_t v7; // r5
  char *v8; // r0
  void *result; // r0
  unsigned int v10; // r3
  size_t v11; // r6
  int v12; // r5
  int v13; // r7
  size_t v14; // r6
  int v15; // r3

  v4 = a1[1];
  v7 = 64 - v4;
  v8 = (char *)a1 + v4 + 8;
  if ( v7 >= n )
  {
    v7 = n;
  }

  result = memcpy(v8, a2, v7);
  v10 = a1[1] + n;
  if ( v10 > 63 )
  {
    v11 = n - v7;
    v12 = (int)a2 + v7;
    v13 = v11 >> 6;
    sha256_transf((int)a1, (int)(a1 + 2), 1);
    v14 = v11 & 0x3F;
    sha256_transf((int)a1, v12, v13);
    result = memcpy(a1 + 2, (const void *)(v12 + (v13 << 6)), v14);
    v15 = *a1;
    a1[1] = v14;
    *a1 = v15 + ((v13 + 1) << 6);
  }
  else
  {
    a1[1] = v10;
  }

  return result;
}
