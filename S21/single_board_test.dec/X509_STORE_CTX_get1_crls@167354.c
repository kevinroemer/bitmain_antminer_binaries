void **__fastcall X509_STORE_CTX_get1_crls(int *a1, int a2)
{
  void **v4; // r7
  _DWORD *v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r8
  bool v9; // zf
  int v10; // r4
  _DWORD *v11; // r5
  int v12; // r9
  int v13; // r5
  int v15; // [sp+4h] [bp-4h] BYREF

  v4 = OPENSSL_sk_new_null();
  v5 = X509_OBJECT_new();
  v8 = *a1;
  v9 = v5 == nullptr;
  if ( v5 )
  {
    v9 = v4 == nullptr;
  }

  v10 = v9;
  v11 = v5;
  if ( !v8 )
  {
    v10 |= 1u;
  }

  if ( v10 || !X509_STORE_CTX_get_by_subject(a1, 2, a2, v5) )
  {
    X509_OBJECT_free(v11, v6, v7);
    OPENSSL_sk_free(v4);
    return nullptr;
  }

  X509_OBJECT_free(v11, v6, v7);
  X509_STORE_lock(v8);
  v12 = x509_object_idx_cnt(*(_DWORD *)(v8 + 4), 2, a2, &v15);
  if ( v12 < 0 )
  {
    X509_STORE_unlock(v8);
    OPENSSL_sk_free(v4);
    return nullptr;
  }

  if ( v15 > 0 )
  {
    while ( 1 )
    {
      v13 = *(_DWORD *)(OPENSSL_sk_value(*(_DWORD **)(v8 + 4), v10 + v12) + 4);
      ++v10;
      if ( !X509_CRL_up_ref(v13) )
      {
        X509_STORE_unlock(v8);
        goto LABEL_x3FA;
      }

      if ( !OPENSSL_sk_push((int *)v4, v13) )
      {
        break;
      }

      if ( v15 <= v10 )
      {
        goto LABEL_x426;
      }
    }

    X509_STORE_unlock(v8);
    X509_CRL_free(v13);

LABEL_x3FA:
    OPENSSL_sk_pop_free((int)v4, (void (__fastcall *)(int))X509_CRL_free);
    return nullptr;
  }

LABEL_x426:
  X509_STORE_unlock(v8);
  return v4;
}
