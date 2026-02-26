int __fastcall get_cert_by_subject(int a1, int a2, int a3, _DWORD *a4)
{
  char *v6; // r9
  int v7; // r4
  int v8; // r8
  _DWORD *v9; // r6
  size_t v10; // r0
  int v11; // r5
  unsigned int v12; // r0
  _DWORD *v13; // r7
  signed int v14; // r1
  int v15; // r0
  int v16; // r5
  int v17; // r2
  int v18; // r1
  unsigned int v19; // r0
  int v20; // r2
  int v21; // r1
  int v22; // r2
  int v23; // r0
  unsigned int v24; // r0
  _DWORD *v25; // r0
  int v26; // [sp+Ch] [bp-194h]
  int v27; // [sp+Ch] [bp-194h]
  signed int v28; // [sp+14h] [bp-18Ch]
  int v29; // [sp+18h] [bp-188h]
  void *v30; // [sp+1Ch] [bp-184h]
  int v31; // [sp+24h] [bp-17Ch]
  int v35; // [sp+40h] [bp-160h] BYREF
  _BYTE *v36; // [sp+44h] [bp-15Ch]
  _DWORD v37[2]; // [sp+48h] [bp-158h] BYREF
  struct stat v38; // [sp+50h] [bp-150h] BYREF
  _BYTE v39[12]; // [sp+A8h] [bp-F8h] BYREF
  int v40; // [sp+B4h] [bp-ECh]
  int v41; // [sp+D0h] [bp-D0h]

  if ( !a3 )
  {
    return 0;
  }

  v35 = a2;
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      ERR_put_error(11, 103, 112, (int)"crypto/x509/by_dir.c", 239);
      BUF_MEM_free(0);
      return 0;
    }

    v40 = a3;
    v36 = v39;
    v6 = "r";
    v7 = BUF_MEM_new();
    if ( v7 )
    {
      goto LABEL_xE6EA;
    }

LABEL_xE97E:
    ERR_put_error(11, 103, 7, (int)"crypto/x509/by_dir.c", 244);
    BUF_MEM_free(v7);
    return v7;
  }

  v41 = a3;
  v36 = v39;
  v6 = (char *)&value;
  v7 = BUF_MEM_new();
  if ( !v7 )
  {
    goto LABEL_xE97E;
  }

LABEL_xE6EA:
  v31 = *(_DWORD *)(a1 + 12);
  v28 = 0;
  v8 = X509_NAME_hash(a3);
  while ( 1 )
  {
    if ( v28 >= OPENSSL_sk_num(*(_DWORD *)(v31 + 4)) )
    {
      BUF_MEM_free(v7);
      return 0;
    }

    v9 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(v31 + 4), v28);
    v10 = strlen((const char *)*v9);
    if ( !BUF_MEM_grow((size_t *)v7, v10 + 17) )
    {
      v22 = 259;
      goto LABEL_xE9BA;
    }

    if ( a2 == 2 )
    {
      break;
    }

    v11 = 0;
    if ( a2 == 1 )
    {
      do
      {
        v27 = v11++;
        BIO_snprintf(*(const void **)(v7 + 4), *(_DWORD *)(v7 + 8), "%s%c%08lx.%s%d", *v9, 47, v8, v6, v27);
        if ( _xstat(3, *(const char **)(v7 + 4), &v38) < 0 )
        {
          break;
        }

        v20 = v9[1];
        v21 = *(_DWORD *)(v7 + 4);
      }
      while ( X509_load_cert_file() );
    }
    else
    {
      do
      {
        v26 = v11++;
        BIO_snprintf(*(const void **)(v7 + 4), *(_DWORD *)(v7 + 8), "%s%c%08lx.%s%d", *v9, 47, v8, v6, v26);
      }
      while ( _xstat(3, *(const char **)(v7 + 4), &v38) >= 0 );
    }

    X509_STORE_lock(*(_DWORD *)(a1 + 16));
    v12 = OPENSSL_sk_find(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 4), (int)&v35);
    v13 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(*(_DWORD *)(a1 + 16) + 4), v12);
    X509_STORE_unlock(*(_DWORD *)(a1 + 16));
    if ( v13 )
    {
LABEL_xE896:
      *a4 = *v13;
      a4[1] = v13[1];
      ERR_clear_error();
      BUF_MEM_free(v7);
      return 1;
    }

LABEL_xE7B4:
    ++v28;
  }

  if ( v9[2] )
  {
    v37[0] = v8;
    CRYPTO_THREAD_read_lock(*(pthread_rwlock_t **)(v31 + 8));
    v14 = OPENSSL_sk_find(v9[2], (int)v37);
    if ( v14 < 0 )
    {
      v29 = 0;
      v16 = 0;
    }
    else
    {
      v15 = OPENSSL_sk_value((_DWORD *)v9[2], v14);
      v16 = *(_DWORD *)(v15 + 4);
      v29 = v15;
    }

    CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(v31 + 8));
  }
  else
  {
    v29 = 0;
    v16 = 0;
  }

  while ( 1 )
  {
    BIO_snprintf(*(const void **)(v7 + 4), *(_DWORD *)(v7 + 8), "%s%c%08lx.%s%d", *v9, 47, v8, v6, v16);
    if ( _xstat(3, *(const char **)(v7 + 4), &v38) < 0 )
    {
      break;
    }

    v17 = v9[1];
    v18 = *(_DWORD *)(v7 + 4);
    if ( !X509_load_crl_file() )
    {
      break;
    }

    ++v16;
  }

  X509_STORE_lock(*(_DWORD *)(a1 + 16));
  v19 = OPENSSL_sk_find(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 4), (int)&v35);
  v13 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(*(_DWORD *)(a1 + 16) + 4), v19);
  X509_STORE_unlock(*(_DWORD *)(a1 + 16));
  CRYPTO_THREAD_write_lock(*(pthread_rwlock_t **)(v31 + 8));
  if ( v29 )
  {
    goto LABEL_xE87E;
  }

  v23 = v9[2];
  v37[0] = v8;
  v24 = OPENSSL_sk_find(v23, (int)v37);
  v29 = OPENSSL_sk_value((_DWORD *)v9[2], v24);
  if ( v29 )
  {
LABEL_xE87E:
    if ( *(_DWORD *)(v29 + 4) < v16 )
    {
      *(_DWORD *)(v29 + 4) = v16;
    }

LABEL_xE88A:
    CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(v31 + 8));
    if ( v13 )
    {
      goto LABEL_xE896;
    }

    goto LABEL_xE7B4;
  }

  v25 = CRYPTO_malloc((void *)8);
  if ( v25 )
  {
    *v25 = v8;
    v25[1] = v16;
    v30 = v25;
    if ( !OPENSSL_sk_push((int *)v9[2], (int)v25) )
    {
      CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(v31 + 8));
      CRYPTO_free(v30);
      v22 = 361;
      goto LABEL_xE9BA;
    }

    goto LABEL_xE88A;
  }

  CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(v31 + 8));
  v22 = 352;

LABEL_xE9BA:
  ERR_put_error(11, 103, 65, (int)"crypto/x509/by_dir.c", v22);
  BUF_MEM_free(v7);
  return 0;
}
