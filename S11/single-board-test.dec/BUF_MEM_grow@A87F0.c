unsigned int __fastcall BUF_MEM_grow(unsigned int *a1, unsigned int a2)
{
  int v4; // r0
  unsigned int v5; // r7
  _BYTE *v6; // r6
  unsigned int v7; // r2

  if ( *a1 >= a2 )
  {
    goto LABEL_x8858;
  }

  if ( a2 <= a1[2] )
  {
    memset((void *)(a1[1] + *a1), 0, a2 - *a1);

LABEL_x8858:
    *a1 = a2;
    return a2;
  }

  if ( a2 > 1610612732 )
  {
    ERR_put_error(7, 100, 65, "buffer.c", 113);
    return 0;
  }
  else
  {
    v4 = a1[1];
    v5 = 4 * ((a2 + 3) / 3);
    if ( v4 )
    {
      v6 = CRYPTO_realloc(v4, 4 * ((a2 + 3) / 3), (int)"buffer.c", 120);
    }
    else
    {
      v6 = CRYPTO_malloc(4 * ((a2 + 3) / 3), (int)"buffer.c", 118);
    }

    if ( v6 )
    {
      v7 = *a1;
      a1[1] = (unsigned int)v6;
      a1[2] = v5;
      memset(&v6[v7], 0, a2 - v7);
      *a1 = a2;
      return a2;
    }
    else
    {
      ERR_put_error(7, 100, 65, "buffer.c", 122);
      return 0;
    }
  }
}
