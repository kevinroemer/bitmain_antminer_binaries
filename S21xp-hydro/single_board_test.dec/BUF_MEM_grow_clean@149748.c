unsigned int __fastcall BUF_MEM_grow_clean(unsigned int *a1, unsigned int a2)
{
  unsigned int v2; // r3
  unsigned int v5; // r1
  void *v6; // r0
  _BYTE *v7; // r6
  unsigned int v8; // r2

  v2 = *a1;
  if ( *a1 >= a2 )
  {
    memset((void *)(a1[1] + a2), 0, v2 - a2);
    *a1 = a2;
    return a2;
  }
  else
  {
    v5 = a1[2];
    if ( a2 <= v5 )
    {
      memset((void *)(a1[1] + v2), 0, a2 - v2);
      *a1 = a2;
      return a2;
    }

    else if ( a2 > 1610612732 )
    {
      ERR_put_error(7, 105, 65, "buffer.c", 150);
      return 0;
    }
    else
    {
      v6 = (void *)a1[1];
      if ( v6 )
      {
        v7 = CRYPTO_realloc_clean(v6, v5, 4 * ((a2 + 3) / 3), (int)"buffer.c", 157);
      }
      else
      {
        v7 = CRYPTO_malloc(4 * ((a2 + 3) / 3), (int)"buffer.c", 155);
      }

      if ( v7 )
      {
        v8 = *a1;
        a1[1] = (unsigned int)v7;
        a1[2] = 4 * ((a2 + 3) / 3);
        memset(&v7[v8], 0, a2 - v8);
        *a1 = a2;
        return a2;
      }
      else
      {
        ERR_put_error(7, 105, 65, "buffer.c", 159);
        return 0;
      }
    }
  }
}
