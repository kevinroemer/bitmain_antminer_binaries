int __fastcall policy_cache_set(int a1)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r6
  _DWORD *ext_d2i; // r0
  _DWORD *v6; // r9
  int v7; // r0
  int v8; // r0
  int v9; // r3
  int v10; // r0
  int *v11; // r10
  void **v12; // r0
  unsigned int i; // r8
  int v14; // r0
  int v15; // r0
  int v16; // r5
  int v17; // r7
  int v18; // r0
  int v19; // r5
  int v20; // r1
  int v21; // r0
  int v22; // r2
  _DWORD *v23; // [sp+Ch] [bp-20h]
  int v24; // [sp+14h] [bp-18h]
  int v25; // [sp+24h] [bp-8h]
  int v26; // [sp+24h] [bp-8h]

  if ( *(_DWORD *)(a1 + 152) )
  {
    return *(_DWORD *)(a1 + 152);
  }

  CRYPTO_THREAD_write_lock(*(pthread_rwlock_t **)(a1 + 200));
  if ( !*(_DWORD *)(a1 + 152) )
  {
    v3 = CRYPTO_malloc((void *)20);
    v4 = v3;
    if ( !v3 )
    {
      ERR_put_error(34, 170, 65, (int)"crypto/x509v3/pcy_cache.c", 94);
      goto LABEL_x8630;
    }

    *v3 = 0;
    v3[1] = 0;
    v3[2] = -1;
    v3[3] = -1;
    v3[4] = -1;
    *(_DWORD *)(a1 + 152) = v3;
    ext_d2i = (_DWORD *)X509_get_ext_d2i(a1);
    v6 = ext_d2i;
    if ( ext_d2i )
    {
      v7 = *ext_d2i;
      if ( v7 )
      {
        if ( *(_DWORD *)(v7 + 4) == 258 )
        {
          goto LABEL_x87A4;
        }

        v8 = ASN1_INTEGER_get(v7);
        v9 = v6[1];
        v4[3] = v8;
        if ( !v9 )
        {
          goto LABEL_x86BC;
        }
      }
      else
      {
        v9 = v6[1];
        if ( !v9 )
        {
          goto LABEL_x87A4;
        }
      }

      if ( *(_DWORD *)(v9 + 4) == 258 )
      {
        goto LABEL_x87A4;
      }

      v4[4] = ASN1_INTEGER_get(v9);
    }

    else if ( v25 != -1 )
    {
      goto LABEL_x87A4;
    }

LABEL_x86BC:
    v10 = X509_get_ext_d2i(a1);
    v23 = (_DWORD *)v10;
    if ( !v10 )
    {
      if ( v25 == -1 )
      {
        goto LABEL_x8630;
      }

      goto LABEL_x87A4;
    }

    v11 = *(int **)(a1 + 152);
    v24 = OPENSSL_sk_num(v10);
    if ( v24 <= 0 )
    {
      v17 = 0;

LABEL_x8778:
      v18 = v17;

LABEL_x877A:
      policy_data_free(v18);
    }
    else
    {
      v12 = OPENSSL_sk_new(policy_data_cmp);
      v11[1] = (int)v12;
      if ( v12 )
      {
        for ( i = 0; i != v24; ++i )
        {
          v14 = OPENSSL_sk_value(v23, i);
          v15 = ((int (__fastcall *)(int, _DWORD))policy_data_new)(v14, 0);
          v16 = v15;
          if ( !v15 )
          {
            v22 = 45;
            goto LABEL_x8870;
          }

          if ( OBJ_obj2nid(*(_DWORD *)(v15 + 4)) == (char *)746 )
          {
            if ( *v11 )
            {
              goto LABEL_x87EA;
            }

            *v11 = v16;
          }
          else
          {
            if ( OPENSSL_sk_find(v11[1], v16) >= 0 )
            {
LABEL_x87EA:
              v18 = v16;
              *(_DWORD *)(a1 + 128) |= 2048u;
              goto LABEL_x877A;
            }

            if ( !OPENSSL_sk_push((int *)v11[1], v16) )
            {
              v17 = v16;
              ERR_put_error(34, 169, 65, (int)"crypto/x509v3/pcy_cache.c", 61);
              goto LABEL_x8778;
            }
          }
        }

        policy_data_free(0);
        OPENSSL_sk_pop_free((int)v23, (void (__fastcall *)(int))POLICYINFO_free);
        v20 = X509_get_ext_d2i(a1);
        if ( v20 )
        {
          v26 = policy_cache_set_mapping(a1, v20);
          if ( v26 > 0 )
          {
            v21 = X509_get_ext_d2i(a1);
            v19 = v21;
            if ( v21 )
            {
              if ( *(_DWORD *)(v21 + 4) == 258 )
              {
                goto LABEL_x87A6;
              }

              v4[2] = ASN1_INTEGER_get(v21);

LABEL_x87B2:
              POLICY_CONSTRAINTS_free(v6);
              ASN1_INTEGER_free(v19);
              goto LABEL_x8630;
            }
          }
        }

LABEL_x87A4:
        v19 = 0;

LABEL_x87A6:
        *(_DWORD *)(a1 + 128) |= 2048u;
        goto LABEL_x87B2;
      }

      v22 = 38;

LABEL_x8870:
      ERR_put_error(34, 169, 65, (int)"crypto/x509v3/pcy_cache.c", v22);
    }

    OPENSSL_sk_pop_free((int)v23, (void (__fastcall *)(int))POLICYINFO_free);
    OPENSSL_sk_pop_free(v11[1], (void (__fastcall *)(int))policy_data_free);
    v11[1] = 0;
  }

LABEL_x8630:
  CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(a1 + 200));
  return *(_DWORD *)(a1 + 152);
}
