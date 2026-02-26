int __fastcall X509_STORE_add_crl(int a1, int a2)
{
  int *v4; // r0
  int *v5; // r4
  int v6; // r1
  int v7; // r2
  int v8; // r5
  int v9; // r1
  int v10; // r2
  int v12; // r7

  if ( !a2 )
  {
    goto LABEL_x538;
  }

  v4 = X509_OBJECT_new();
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_x538;
  }

  *v4 = 2;
  v4[1] = a2;
  if ( !X509_OBJECT_up_ref_count(v4) )
  {
    *v5 = 0;
    X509_OBJECT_free(v5, v6, v7);
    goto LABEL_x538;
  }

  X509_STORE_lock(a1);
  if ( X509_OBJECT_retrieve_match(*(_DWORD **)(a1 + 4), v5) )
  {
    v8 = 1;
    X509_STORE_unlock(a1);

LABEL_x522:
    X509_OBJECT_free(v5, v9, v10);
    goto LABEL_x528;
  }

  v12 = OPENSSL_sk_push(*(int **)(a1 + 4), (int)v5);
  v8 = v12;
  if ( v12 )
  {
    v8 = 1;
  }

  X509_STORE_unlock(a1);
  if ( !v12 )
  {
    goto LABEL_x522;
  }

LABEL_x528:
  if ( v8 )
  {
    return 1;
  }

LABEL_x538:
  ERR_put_error(11, 125, 65, (int)"crypto/x509/x509_lu.c", 380);
  return 0;
}
