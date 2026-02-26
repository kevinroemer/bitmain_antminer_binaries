int *__fastcall X509_STORE_get1_certs(int *a1, int a2)
{
  int *v4; // r7
  int v5; // r9
  int v6; // r4
  unsigned int v7; // r1
  int v8; // r5
  int *v9; // r0
  int *v11; // r0
  int v12; // [sp+Ch] [bp-Ch] BYREF
  int v13; // [sp+10h] [bp-8h] BYREF
  int v14; // [sp+14h] [bp-4h]

  v4 = sk_new_null();
  CRYPTO_lock(9, 11, (int)"x509_lu.c", 493);
  v5 = x509_object_idx_cnt(*(_DWORD **)(*a1 + 4), 1, a2, &v12);
  if ( v5 < 0 )
  {
    CRYPTO_lock(10, 11, (int)"x509_lu.c", 501);
    if ( X509_STORE_get_by_subject(a1, 1, a2, &v13) )
    {
      if ( v13 == 1 )
      {
        X509_free(v14);
      }

      else if ( v13 == 2 )
      {
        X509_CRL_free(v14);
      }

      CRYPTO_lock(9, 11, (int)"x509_lu.c", 507);
      v5 = x509_object_idx_cnt(*(_DWORD **)(*a1 + 4), 1, a2, &v12);
      if ( v5 >= 0 )
      {
        goto LABEL_x9F4;
      }

      CRYPTO_lock(10, 11, (int)"x509_lu.c", 510);
    }

    v11 = v4;
    v4 = nullptr;
    sk_free(v11);
    return v4;
  }

LABEL_x9F4:
  if ( v12 <= 0 )
  {
LABEL_xA5C:
    CRYPTO_lock(10, 11, (int)"x509_lu.c", 526);
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = v6 + v5;
      ++v6;
      v8 = *(_DWORD *)(sk_value(*(_DWORD **)(*a1 + 4), v7) + 4);
      CRYPTO_add_lock((_DWORD *)(v8 + 16), 1, 3, (int)"x509_lu.c", 518);
      if ( !sk_push(v4, v8) )
      {
        break;
      }

      if ( v12 <= v6 )
      {
        goto LABEL_xA5C;
      }
    }

    CRYPTO_lock(10, 11, (int)"x509_lu.c", 520);
    X509_free(v8);
    v9 = v4;
    v4 = nullptr;
    sk_pop_free(v9, (void (__fastcall *)(int))X509_free);
  }

  return v4;
}
