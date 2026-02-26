int __fastcall strbuffer_append_bytes(const void **a1, void *src, size_t n)
{
  size_t v4; // r3
  unsigned int v7; // r0
  char *v8; // r0
  void *v9; // r5
  unsigned int v10; // r3
  char *v11; // r0
  char *v12; // r8
  char *v13; // r1
  size_t v15; // r7

  v4 = (size_t)a1[1];
  v7 = (unsigned int)a1[2];
  if ( v7 - v4 > n )
  {
    v8 = (char *)*a1;

LABEL_xE28:
    memcpy(&v8[v4], src, n);
    v13 = (char *)*a1;
    v15 = (size_t)a1[1] + n;
    a1[1] = (const void *)v15;
    v13[v15] = 0;
    return 0;
  }

  if ( !((n == -1) | (v7 >> 31)) && -2 - n >= v4 )
  {
    v9 = (void *)(2 * v7);
    v10 = v4 + 1 + n;
    if ( 2 * v7 < v10 )
    {
      v9 = (void *)v10;
    }

    v11 = (char *)jsonp_malloc(v9);
    v12 = v11;
    if ( v11 )
    {
      memcpy(v11, *a1, (size_t)a1[1]);
      jsonp_free((void *)*a1);
      v4 = (size_t)a1[1];
      v8 = v12;
      *a1 = v12;
      a1[2] = v9;
      goto LABEL_xE28;
    }
  }

  return -1;
}
