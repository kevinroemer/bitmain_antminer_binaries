int *__fastcall X509_STORE_CTX_get1_certs(int *a1, int a2)
{
  int v2; // r7
  int v5; // r9
  int *v6; // r8
  int v7; // r4
  int v8; // r5
  int v9; // r0
  int v10; // r8
  int v12; // r1
  int v13; // r2
  _DWORD *v14; // r9
  int v15; // r1
  int v16; // r2
  int v17; // [sp+4h] [bp-4h] BYREF

  v2 = *a1;
  if ( !*a1 )
  {
    return nullptr;
  }

  X509_STORE_lock(*a1);
  v5 = x509_object_idx_cnt(*(_DWORD *)(v2 + 4), 1, a2, &v17);
  if ( v5 >= 0 )
  {
    goto LABEL_x3028;
  }

  v14 = X509_OBJECT_new();
  X509_STORE_unlock(v2);
  if ( !v14 )
  {
    return nullptr;
  }

  v10 = X509_STORE_CTX_get_by_subject(a1, 1, a2, v14);
  if ( !v10 )
  {
    X509_OBJECT_free(v14, v15, v16);
    return (int *)v10;
  }

  X509_OBJECT_free(v14, v15, v16);
  X509_STORE_lock(v2);
  v5 = x509_object_idx_cnt(*(_DWORD *)(v2 + 4), 1, a2, &v17);
  if ( v5 < 0 )
  {
    v10 = 0;
    X509_STORE_unlock(v2);
    return (int *)v10;
  }

LABEL_x3028:
  v6 = (int *)OPENSSL_sk_new_null();
  if ( v17 > 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(OPENSSL_sk_value(*(_DWORD **)(v2 + 4), v5 + v7++) + 4);
      if ( !X509_up_ref(v8) )
      {
        X509_STORE_unlock(v2);
        goto LABEL_x306C;
      }

      if ( !OPENSSL_sk_push(v6, v8) )
      {
        break;
      }

      if ( v17 <= v7 )
      {
        goto LABEL_x3082;
      }
    }

    X509_STORE_unlock(v2);
    X509_free(v8, v12, v13);

LABEL_x306C:
    v9 = (int)v6;
    v10 = 0;
    OPENSSL_sk_pop_free(v9, (void (__fastcall *)(int))X509_free);
    return (int *)v10;
  }

LABEL_x3082:
  X509_STORE_unlock(v2);
  return v6;
}
