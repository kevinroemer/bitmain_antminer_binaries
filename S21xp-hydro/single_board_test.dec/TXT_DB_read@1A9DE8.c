_DWORD *__fastcall TXT_DB_read(_DWORD *a1, int a2)
{
  unsigned int *v4; // r0
  int *v5; // r7
  _DWORD *v6; // r4
  _DWORD *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _BYTE *v14; // r0
  _BYTE *v15; // r0
  int v16; // r3
  _DWORD *v17; // r10
  int v18; // r4
  int v19; // r5
  int v20; // r6
  int v21; // r8
  _BYTE *v22; // r11
  const char *v23; // r0
  _BYTE *v24; // r0
  _BYTE *v25; // r4
  int v26; // r12
  _BOOL4 v27; // r1
  const char *v28; // r2
  const char *v29; // lr
  int v30; // r3
  int v31; // t1
  _BYTE *v32; // r3
  _DWORD *v33; // [sp+Ch] [bp-8h]

  v4 = BUF_MEM_new();
  v5 = (int *)v4;
  if ( !v4 || !BUF_MEM_grow(v4, 512u) || (v12 = CRYPTO_malloc(32, (int)"txt_db.c", 89), (v6 = v12) == nullptr) )
  {
    v6 = nullptr;
    goto LABEL_xE06;
  }

  *v12 = a2;
  v12[2] = 0;
  v12[3] = 0;
  v13 = sk_new_null();
  v6[1] = v13;
  if ( !v13 )
  {
    goto LABEL_xE06;
  }

  v14 = CRYPTO_malloc(4 * a2, (int)"txt_db.c", 96);
  v6[2] = v14;
  if ( !v14 || (v15 = CRYPTO_malloc(4 * a2, (int)"txt_db.c", 98), (v6[3] = v15) == 0) )
  {
LABEL_xE06:
    BUF_MEM_free(v5);
    fwrite("OPENSSL_malloc failure\n", 1u, 23u, (FILE *)stderr);
    if ( v6 )
    {
      goto LABEL_xE1C;
    }

    return v6;
  }

  if ( a2 > 0 )
  {
    v16 = 0;
    do
    {
      *(_DWORD *)(v6[2] + 4 * v16) = 0;
      *(_DWORD *)(v6[3] + 4 * v16++) = 0;
    }
    while ( v16 != a2 );
  }

  v33 = a1;
  v17 = v6;
  v18 = 0;
  v19 = 4 * (a2 + 1);
  *(_BYTE *)(v5[1] + 511) = 0;
  v20 = 1;
  v21 = 512;
  while ( 2 )
  {
    *(_BYTE *)v5[1] = v18;
    BIO_gets(v33, v5[1], v21);
    v22 = (_BYTE *)v5[1];
    if ( !*v22 )
    {
      goto LABEL_xF34;
    }

    if ( *v22 == 35 )
    {
      goto LABEL_xEF8;
    }

    v23 = (const char *)v5[1];

LABEL_xEE8:
    v18 += strlen(v23);
    if ( v22[v18 - 1] != 10 )
    {
      goto LABEL_xEF8;
    }

    v22[v18 - 1] = 0;
    v24 = CRYPTO_malloc(v19 + v18, (int)"txt_db.c", 127);
    if ( !v24 )
    {
LABEL_xFD0:
      v6 = v17;
      goto LABEL_xE06;
    }

    v25 = &v24[v19];
    v26 = 1;
    *(_DWORD *)v24 = &v24[v19];
    v27 = 0;
    v28 = (const char *)v5[1];
    while ( 1 )
    {
      v29 = v28;
      v31 = *(unsigned __int8 *)v28++;
      v30 = v31;
      if ( !v31 )
      {
        break;
      }

      if ( v30 != 9 )
      {
        goto LABEL_xF62;
      }

      if ( v27 )
      {
        --v25;

LABEL_xF62:
        *v25++ = v30;
        v27 = v30 == 92;
      }
      else
      {
        *v25++ = 0;
        v29 = v28;
        if ( v26 >= a2 )
        {
          break;
        }

        *(_DWORD *)&v24[4 * v26++] = v25;
      }
    }

    *v25 = 0;
    v32 = v25 + 1;
    if ( v26 == a2 )
    {
      v18 = *(unsigned __int8 *)v29;
      if ( !*v29 )
      {
        *(_DWORD *)&v24[4 * a2] = v32;
        if ( !sk_push((int *)v17[1], (int)v24) )
        {
          v6 = v17;
          fwrite("failure in sk_push\n", 1u, 19u, (FILE *)stderr);
          goto LABEL_xFC8;
        }

LABEL_xEF8:
        ++v20;
        if ( !v18 )
        {
          continue;
        }

        v21 += 512;
        if ( BUF_MEM_grow_clean((unsigned int *)v5, v21) )
        {
          *(_BYTE *)(v5[1] + v18) = 0;
          BIO_gets(v33, v5[1] + v18, v21 - v18);
          v22 = (_BYTE *)v5[1];
          v23 = &v22[v18];
          if ( !v22[v18] )
          {
LABEL_xF34:
            v6 = v17;
            BUF_MEM_free(v5);
            return v6;
          }

          goto LABEL_xEE8;
        }

        goto LABEL_xFD0;
      }
    }

    break;
  }

  v6 = v17;
  fprintf(
    (FILE *)stderr,
    "wrong number of fields on line %ld (looking for field %d, got %d, '%s' left)\n",
    v20,
    a2,
    v26,
    v29);

LABEL_xFC8:
  BUF_MEM_free(v5);

LABEL_xE1C:
  v7 = (_DWORD *)v6[1];
  if ( v7 )
  {
    sk_free(v7);
  }

  v8 = (void *)v6[2];
  if ( v8 )
  {
    CRYPTO_free(v8);
  }

  v9 = (void *)v6[3];
  if ( v9 )
  {
    CRYPTO_free(v9);
  }

  v10 = v6;
  v6 = nullptr;
  CRYPTO_free(v10);
  return v6;
}
