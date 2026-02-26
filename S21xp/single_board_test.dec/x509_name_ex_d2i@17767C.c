int __fastcall x509_name_ex_d2i(int *a1, const void **a2, int a3, int a4, int a5, int a6, unsigned __int8 a7, int a8)
{
  _BYTE *v10; // r6
  int v11; // r0
  int v12; // r4
  int v13; // r4
  void *v14; // r5
  void **v15; // r0
  size_t *v16; // r0
  _BYTE *v17; // r1
  signed int v19; // r9
  signed int v20; // r4
  _DWORD *i; // r6
  int v22; // r1
  void **v23; // r0
  unsigned int v24; // r1
  void **v25; // r0
  void *v26; // r3
  _BYTE *v27; // [sp+10h] [bp-8h] BYREF
  _DWORD *v28; // [sp+14h] [bp-4h] BYREF

  if ( a3 >= 1048576 )
  {
    a3 = 1048576;
  }

  v10 = *a2;
  v27 = *a2;
  v28 = nullptr;
  v11 = ASN1_item_ex_d2i((int *)&v28, (void **)&v27, a3, X509_NAME_INTERNAL_it, a5, a6, a7, a8);
  if ( v11 > 0 )
  {
    v13 = *a1;
    if ( *a1 )
    {
      BUF_MEM_free(*(_DWORD *)(v13 + 8));
      OPENSSL_sk_pop_free(*(_DWORD *)v13, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
      CRYPTO_free(*(void **)(v13 + 12));
      CRYPTO_free((void *)v13);
      *a1 = 0;
    }

    v14 = CRYPTO_zalloc((void *)20);
    if ( !v14 )
    {
      ERR_put_error(13, 171, 65, (int)"crypto/x509/x_name.c", 105);
      goto LABEL_x7732;
    }

    v15 = OPENSSL_sk_new_null();
    *(_DWORD *)v14 = v15;
    if ( !v15 || (v16 = (size_t *)BUF_MEM_new(), (*((_DWORD *)v14 + 2) = v16) == 0) )
    {
      ERR_put_error(13, 171, 65, (int)"crypto/x509/x_name.c", 105);
      OPENSSL_sk_free(*(void ***)v14);
      CRYPTO_free(v14);
      goto LABEL_x7732;
    }

    v17 = v27;
    *((_DWORD *)v14 + 1) = 1;
    if ( !BUF_MEM_grow(v16, v17 - v10) )
    {
LABEL_x772C:
      X509_NAME_free((int)v14);

LABEL_x7732:
      v12 = 0;
      OPENSSL_sk_pop_free((int)v28, local_sk_X509_NAME_ENTRY_pop_free);
      ERR_put_error(13, 158, 58, (int)"crypto/x509/x_name.c", 206);
      return v12;
    }

    v19 = 0;
    memcpy(*(void **)(*((_DWORD *)v14 + 2) + 4), v10, v27 - v10);
    while ( v19 < OPENSSL_sk_num((int)v28) )
    {
      v20 = 0;
      for ( i = (_DWORD *)OPENSSL_sk_value(v28, v19); v20 < OPENSSL_sk_num((int)i); OPENSSL_sk_set(i, v24, 0) )
      {
        v22 = OPENSSL_sk_value(i, v20);
        v23 = *(void ***)v14;
        *(_DWORD *)(v22 + 8) = v19;
        if ( !OPENSSL_sk_push((int *)v23, v22) )
        {
          goto LABEL_x772C;
        }

        v24 = v20++;
      }

      ++v19;
    }

    CRYPTO_free(*((void **)v14 + 3));
    v25 = *(void ***)v14;
    *((_DWORD *)v14 + 3) = 0;
    if ( OPENSSL_sk_num((int)v25) )
    {
      v12 = x509_name_canon_part_0((int *)v14);
      if ( !v12 )
      {
        goto LABEL_x772C;
      }
    }
    else
    {
      v12 = 1;
      *((_DWORD *)v14 + 4) = 0;
    }

    OPENSSL_sk_pop_free((int)v28, (void (__fastcall *)(int))local_sk_X509_NAME_ENTRY_free);
    v26 = v27;
    *((_DWORD *)v14 + 1) = 0;
    *a1 = (int)v14;
    *a2 = v26;
    return v12;
  }

  return v11;
}
