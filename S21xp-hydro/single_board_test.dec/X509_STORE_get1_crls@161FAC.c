int *__fastcall X509_STORE_get1_crls(int *a1, int a2)
{
  int *v4; // r8
  int v5; // r9
  int v6; // r4
  unsigned int v7; // r1
  int v8; // r5
  int *v9; // r0
  int *v11; // r0
  int *v12; // r0
  int v13; // [sp+Ch] [bp-Ch] BYREF
  int v14; // [sp+10h] [bp-8h] BYREF
  int v15; // [sp+14h] [bp-4h]

  v4 = sk_new_null();
  CRYPTO_lock(9, 11, (int)"x509_lu.c", 538);
  x509_object_idx_cnt(*(_DWORD **)(*a1 + 4), 2, a2, &v13);
  CRYPTO_lock(10, 11, (int)"x509_lu.c", 545);
  if ( X509_STORE_get_by_subject(a1, 2, a2, &v14) )
  {
    if ( v14 == 1 )
    {
      X509_free(v15);
    }

    else if ( v14 == 2 )
    {
      X509_CRL_free(v15);
    }

    CRYPTO_lock(9, 11, (int)"x509_lu.c", 551);
    v5 = x509_object_idx_cnt(*(_DWORD **)(*a1 + 4), 2, a2, &v13);
    if ( v5 < 0 )
    {
      CRYPTO_lock(10, 11, (int)"x509_lu.c", 554);
      v12 = v4;
      v4 = nullptr;
      sk_free(v12);
    }

    else if ( v13 <= 0 )
    {
LABEL_x2098:
      CRYPTO_lock(10, 11, (int)"x509_lu.c", 570);
    }
    else
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = v6 + v5;
        ++v6;
        v8 = *(_DWORD *)(sk_value(*(_DWORD **)(*a1 + 4), v7) + 4);
        CRYPTO_add_lock((_DWORD *)(v8 + 12), 1, 6, (int)"x509_lu.c", 562);
        if ( !sk_push(v4, v8) )
        {
          break;
        }

        if ( v13 <= v6 )
        {
          goto LABEL_x2098;
        }
      }

      CRYPTO_lock(10, 11, (int)"x509_lu.c", 564);
      X509_CRL_free(v8);
      v9 = v4;
      v4 = nullptr;
      sk_pop_free(v9, (void (__fastcall *)(int))X509_CRL_free);
    }
  }
  else
  {
    v11 = v4;
    v4 = nullptr;
    sk_free(v11);
  }

  return v4;
}
