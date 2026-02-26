int __fastcall buffer_ctrl(_DWORD *a1, int a2, signed int n, _DWORD *src)
{
  int v7; // r4
  int v9; // r0
  int v10; // r6
  int v11; // r2
  int v12; // r6
  int v13; // r0
  _BYTE *v15; // r5
  void *v16; // r0
  int v17; // r1
  unsigned __int8 *v18; // r3
  unsigned __int8 *v19; // r1
  int v20; // t1
  int v21; // r6
  int v22; // r5
  _BYTE *v23; // r9
  _BYTE *v24; // r7
  _BYTE *v25; // r0
  _BYTE *v26; // r0

  v7 = a1[8];
  if ( a2 == 12 )
  {
    v9 = BIO_int_ctrl((int)src, 117, *(_DWORD *)v7, 0);
    if ( v9 )
    {
      return BIO_int_ctrl((int)src, 117, *(_DWORD *)(v7 + 4), 1) != 0;
    }

    return v9;
  }

  if ( a2 > 12 )
  {
    if ( a2 == 116 )
    {
      v17 = *(_DWORD *)(v7 + 12);
      if ( v17 <= 0 )
      {
        return 0;
      }

      v10 = 0;
      v18 = (unsigned __int8 *)(*(_DWORD *)(v7 + 8) + *(_DWORD *)(v7 + 16));
      v19 = &v18[v17];
      do
      {
        v20 = *v18++;
        if ( v20 == 10 )
        {
          ++v10;
        }
      }
      while ( v18 != v19 );

      return v10;
    }

    if ( a2 <= 116 )
    {
      if ( a2 != 13 )
      {
        if ( a2 == 101 )
        {
          v10 = a1[9];
          if ( v10 )
          {
            BIO_clear_flags((int)a1, 15);
            v10 = BIO_ctrl(a1[9], a2, n, (int)src);
            BIO_copy_next_retry(a1);
          }

          return v10;
        }

        goto LABEL_x9EDE;
      }

      v10 = *(_DWORD *)(v7 + 24);
      if ( v10 )
      {
        return v10;
      }

      goto LABEL_xA00A;
    }

    if ( a2 == 117 )
    {
      if ( src )
      {
        if ( *src )
        {
          v21 = *(_DWORD *)v7;
          v22 = n;
        }
        else
        {
          v22 = *(_DWORD *)(v7 + 4);
          v21 = n;
        }
      }
      else
      {
        v22 = n;
        v21 = n;
      }

      v23 = *(_BYTE **)(v7 + 8);
      v24 = *(_BYTE **)(v7 + 20);
      if ( v21 <= 4096 || *(_DWORD *)v7 == v21 || (v23 = CRYPTO_malloc(n, (int)"bf_buff.c", 369)) != nullptr )
      {
        if ( v22 <= 4096 || *(_DWORD *)(v7 + 4) == v22 || (v24 = CRYPTO_malloc(n, (int)"bf_buff.c", 374)) != nullptr )
        {
          v25 = *(_BYTE **)(v7 + 8);
          if ( v25 != v23 )
          {
            CRYPTO_free(v25);
            *(_DWORD *)(v7 + 8) = v23;
            *(_DWORD *)v7 = v21;
            *(_DWORD *)(v7 + 16) = 0;
            *(_DWORD *)(v7 + 12) = 0;
          }

          v26 = *(_BYTE **)(v7 + 20);
          v10 = 1;
          if ( v26 != v24 )
          {
            CRYPTO_free(v26);
            *(_DWORD *)(v7 + 20) = v24;
            *(_DWORD *)(v7 + 4) = v22;
            *(_DWORD *)(v7 + 28) = 0;
            *(_DWORD *)(v7 + 24) = 0;
          }

          return v10;
        }

        if ( *(_BYTE **)(v7 + 8) != v23 )
        {
          CRYPTO_free(v23);
        }
      }

      goto LABEL_xA0D4;
    }

    if ( a2 == 122 )
    {
      if ( n <= *(_DWORD *)v7 )
      {
LABEL_x9F8C:
        *(_DWORD *)(v7 + 12) = n;
        *(_DWORD *)(v7 + 16) = 0;
        v10 = 1;
        memcpy(*(void **)(v7 + 8), src, n);
        return v10;
      }

      v15 = CRYPTO_malloc(n, (int)"bf_buff.c", 339);
      if ( v15 )
      {
        v16 = *(void **)(v7 + 8);
        if ( v16 )
        {
          CRYPTO_free(v16);
        }

        *(_DWORD *)(v7 + 8) = v15;
        goto LABEL_x9F8C;
      }

LABEL_xA0D4:
      ERR_put_error(32, 114, 65, "bf_buff.c", 449);
      return 0;
    }

    goto LABEL_x9EDE;
  }

  if ( a2 == 3 )
  {
    return *(_DWORD *)(v7 + 24);
  }

  if ( a2 <= 3 )
  {
    if ( a2 == 1 )
    {
      v9 = a1[9];
      *(_DWORD *)(v7 + 16) = 0;
      *(_DWORD *)(v7 + 12) = 0;
      *(_DWORD *)(v7 + 28) = 0;
      *(_DWORD *)(v7 + 24) = 0;
      if ( v9 )
      {
        return BIO_ctrl(v9, a2, n, (int)src);
      }

      return v9;
    }

    goto LABEL_x9EDE;
  }

  if ( a2 == 10 )
  {
    v10 = *(_DWORD *)(v7 + 12);
    if ( v10 )
    {
      return v10;
    }

LABEL_xA00A:
    v9 = a1[9];
    if ( v9 )
    {
      return BIO_ctrl(v9, a2, n, (int)src);
    }

    return v9;
  }

  if ( a2 != 11 )
  {
LABEL_x9EDE:
    v9 = a1[9];
    if ( v9 )
    {
      return BIO_ctrl(v9, a2, n, (int)src);
    }

    return v9;
  }

  v9 = a1[9];
  if ( !v9 )
  {
    return v9;
  }

  if ( *(int *)(v7 + 24) <= 0 )
  {
    return BIO_ctrl(v9, a2, n, (int)src);
  }

  while ( 1 )
  {
    BIO_clear_flags((int)a1, 15);
    if ( *(int *)(v7 + 24) <= 0 )
    {
      break;
    }

    v10 = BIO_write(a1[9], *(_DWORD *)(v7 + 20) + *(_DWORD *)(v7 + 28), *(_DWORD *)(v7 + 24));
    BIO_copy_next_retry(a1);
    if ( v10 <= 0 )
    {
      return v10;
    }

    v11 = *(_DWORD *)(v7 + 28) + v10;
    v12 = *(_DWORD *)(v7 + 24) - v10;
    *(_DWORD *)(v7 + 28) = v11;
    *(_DWORD *)(v7 + 24) = v12;
  }

  v13 = a1[9];
  *(_DWORD *)(v7 + 24) = 0;
  *(_DWORD *)(v7 + 28) = 0;
  return BIO_ctrl(v13, 11, n, (int)src);
}
