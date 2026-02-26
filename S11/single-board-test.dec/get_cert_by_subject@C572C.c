int __fastcall get_cert_by_subject(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r5
  char *v7; // r8
  unsigned int *v8; // r4
  unsigned int v9; // r11
  int v10; // r6
  int v11; // r5
  size_t v12; // r0
  int v13; // r3
  const char *v14; // r6
  const char **v15; // r10
  int v16; // r8
  int v17; // r5
  int v18; // r2
  int v19; // r3
  const char **v20; // r5
  int v21; // r10
  unsigned int v22; // r0
  _DWORD *v23; // r3
  int v24; // r3
  int v25; // r2
  signed int v26; // r1
  int v27; // r0
  int v28; // r10
  int v29; // r3
  int v30; // r2
  const char *v31; // r6
  int v32; // r10
  int v33; // r8
  int i; // r5
  int v35; // r3
  int v36; // r2
  int v37; // r2
  int v38; // r0
  signed int v39; // r1
  _DWORD *v40; // r3
  int *v41; // r0
  void *ptr; // [sp+10h] [bp-124h]
  int v44; // [sp+18h] [bp-11Ch]
  int v45; // [sp+1Ch] [bp-118h]
  int v46; // [sp+20h] [bp-114h]
  int v48; // [sp+28h] [bp-10Ch] BYREF
  _DWORD *v49; // [sp+2Ch] [bp-108h]
  _DWORD v50[2]; // [sp+30h] [bp-104h] BYREF
  struct stat stat_buf; // [sp+38h] [bp-FCh] BYREF
  _DWORD v52[19]; // [sp+94h] [bp-A0h] BYREF
  char v53; // [sp+E0h] [bp-54h] BYREF
  int v54; // [sp+E8h] [bp-4Ch]
  char v55; // [sp+FCh] [bp-38h] BYREF
  int v56; // [sp+110h] [bp-24h]

  v4 = a3;
  if ( !a3 )
  {
    return v4;
  }

  v48 = a2;
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      ERR_put_error(11, 103, 112, (int)"by_dir.c", 290);
      return 0;
    }

    v54 = a3;
    v49 = v52;
    v52[0] = &v53;
    v7 = "r";
    v8 = BUF_MEM_new();
    if ( v8 )
    {
      goto LABEL_x5780;
    }

LABEL_x59E2:
    ERR_put_error(11, 103, 7, (int)"by_dir.c", 295);
    return 0;
  }

  v56 = a3;
  v49 = v52;
  v52[0] = &v55;
  v7 = (char *)&::ptr;
  v8 = BUF_MEM_new();
  if ( !v8 )
  {
    goto LABEL_x59E2;
  }

LABEL_x5780:
  v9 = 0;
  v44 = *(_DWORD *)(a1 + 12);
  v10 = X509_NAME_hash(v4);
  if ( sk_num(*(_DWORD *)(v44 + 4)) <= 0 )
  {
LABEL_x5872:
    v4 = 0;
    goto LABEL_x5874;
  }

  while ( 1 )
  {
    v11 = sk_value(*(_DWORD **)(v44 + 4), v9);
    v12 = strlen(*(const char **)v11);
    if ( !BUF_MEM_grow(v8, v12 + 17) )
    {
      v4 = 0;
      ERR_put_error(11, 103, 65, (int)"by_dir.c", 309);
      goto LABEL_x5874;
    }

    if ( a2 == 2 )
    {
      if ( *(_DWORD *)(v11 + 8) )
      {
        v50[0] = v10;
        CRYPTO_lock(5, 11, (int)"by_dir.c", 314);
        v26 = sk_find(*(_DWORD *)(v11 + 8), (int)v50);
        if ( v26 < 0 )
        {
          v46 = 0;
          v28 = 0;
        }
        else
        {
          v27 = sk_value(*(_DWORD **)(v11 + 8), v26);
          v28 = *(_DWORD *)(v27 + 4);
          v46 = v27;
        }

        CRYPTO_lock(6, 11, (int)"by_dir.c", 323);
      }
      else
      {
        v46 = 0;
        v28 = 0;
      }

      v29 = v10;
      v30 = v28;
      v31 = v7;
      v32 = v11;
      v33 = v29;
      for ( i = v30; ; ++i )
      {
        BIO_snprintf((const void *)v8[1], v8[2], "%s%c%08lx.%s%d", *(const char **)v32, 47, v33, v31, i);
        if ( _xstat(3, (const char *)v8[1], &stat_buf) < 0 || !X509_load_crl_file(a1, v8[1], *(_DWORD *)(v32 + 4)) )
        {
          break;
        }
      }

      v35 = v33;
      v36 = i;
      v7 = (char *)v31;
      v20 = (const char **)v32;
      v10 = v35;
      v21 = v36;
    }
    else
    {
      v13 = v10;
      v14 = v7;
      v15 = (const char **)v11;
      v16 = v13;
      v17 = 0;
      if ( a2 == 1 )
      {
        while ( 1 )
        {
          BIO_snprintf((const void *)v8[1], v8[2], "%s%c%08lx.%s%d", *v15, 47, v16, v14, v17);
          if ( _xstat(3, (const char *)v8[1], &stat_buf) < 0 || !X509_load_cert_file(a1, v8[1], (int)v15[1]) )
          {
            break;
          }

          ++v17;
        }

        v24 = v16;
        v25 = v17;
        v7 = (char *)v14;
        v20 = v15;
        v10 = v24;
        v21 = v25;
        v46 = 0;
      }
      else
      {
        while ( 1 )
        {
          BIO_snprintf((const void *)v8[1], v8[2], "%s%c%08lx.%s%d", *v15, 47, v16, v14, v17);
          if ( _xstat(3, (const char *)v8[1], &stat_buf) < 0 )
          {
            break;
          }

          ++v17;
        }

        v18 = v17;
        v19 = v16;
        v20 = v15;
        v21 = v18;
        v7 = (char *)v14;
        v10 = v19;
        v46 = 0;
      }
    }

    CRYPTO_lock(9, 11, (int)"by_dir.c", 380);
    v22 = sk_find(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 4), (int)&v48);
    if ( v22 == -1 )
    {
      v45 = 0;
    }
    else
    {
      v45 = sk_value(*(_DWORD **)(*(_DWORD *)(a1 + 16) + 4), v22);
    }

    CRYPTO_lock(10, 11, (int)"by_dir.c", 386);
    if ( a2 != 2 )
    {
      v23 = (_DWORD *)v45;
      if ( v45 )
      {
        goto LABEL_x5988;
      }

      goto LABEL_x5862;
    }

    CRYPTO_lock(9, 11, (int)"by_dir.c", 391);
    if ( !v46 )
    {
      v38 = (int)v20[2];
      v50[0] = v10;
      v39 = sk_find(v38, (int)v50);
      if ( v39 < 0 )
      {
        break;
      }

      v46 = sk_value(v20[2], v39);
      if ( !v46 )
      {
        break;
      }
    }

    if ( *(_DWORD *)(v46 + 4) < v21 )
    {
      *(_DWORD *)(v46 + 4) = v21;
    }

LABEL_x5972:
    CRYPTO_lock(10, 11, (int)"by_dir.c", 415);
    v23 = (_DWORD *)v45;
    if ( v45 )
    {
LABEL_x5988:
      v4 = 1;
      v37 = v23[1];
      *a4 = *v23;
      a4[1] = v37;
      goto LABEL_x5874;
    }

LABEL_x5862:
    if ( (int)++v9 >= sk_num(*(_DWORD *)(v44 + 4)) )
    {
      goto LABEL_x5872;
    }
  }

  v40 = CRYPTO_malloc(8, (int)"by_dir.c", 403);
  v41 = (int *)v20[2];
  *v40 = v10;
  v40[1] = v21;
  ptr = v40;
  if ( sk_push(v41, (int)v40) )
  {
    goto LABEL_x5972;
  }

  v4 = 0;
  CRYPTO_lock(10, 11, (int)"by_dir.c", 407);
  CRYPTO_free(ptr);

LABEL_x5874:
  BUF_MEM_free(v8);
  return v4;
}
