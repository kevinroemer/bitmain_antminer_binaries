int __fastcall X509_STORE_CTX_get1_issuer(_DWORD *a1, int a2, int a3)
{
  int issuer_name; // r7
  int v7; // r0
  int v8; // r4
  int v10; // r0
  int v11; // r8
  int *v12; // r0
  int *v13; // r10
  int subject_name; // r0
  bool v15; // cc
  unsigned int v16; // r1
  int v17; // r5
  bool v18; // zf
  int v19; // [sp+8h] [bp-8h] BYREF
  int v20; // [sp+Ch] [bp-4h]

  issuer_name = X509_get_issuer_name(a3);
  v7 = X509_STORE_get_by_subject((int *)a2, 1, issuer_name, &v19);
  v8 = v7;
  if ( v7 == 1 )
  {
    if ( (*(int (__fastcall **)(int, int, int))(a2 + 40))(a2, a3, v20) )
    {
      *a1 = v20;
    }
    else
    {
      if ( v19 == 1 )
      {
        X509_free(v20);
      }

      else if ( v19 == 2 )
      {
        X509_CRL_free(v20);
      }

      CRYPTO_lock(9, 11, (int)"x509_lu.c", 641);
      v10 = x509_object_idx_cnt(*(_DWORD **)(*(_DWORD *)a2 + 4), 1, issuer_name, nullptr);
      if ( v10 != -1 )
      {
        v11 = v10;
        while ( 1 )
        {
          v15 = v11 < sk_num(*(_DWORD *)(*(_DWORD *)a2 + 4));
          v16 = v11++;
          if ( !v15 )
          {
            break;
          }

          v12 = (int *)sk_value(*(_DWORD **)(*(_DWORD *)a2 + 4), v16);
          v8 = *v12;
          v13 = v12;
          if ( *v12 != 1 )
          {
            break;
          }

          subject_name = X509_get_subject_name(v12[1]);
          if ( X509_NAME_cmp(issuer_name, subject_name) )
          {
            break;
          }

          if ( (*(int (__fastcall **)(int, int, int))(a2 + 40))(a2, a3, v13[1]) )
          {
            v17 = *v13;
            v18 = *v13 == 1;
            *a1 = v13[1];
            if ( v18 )
            {
              v8 = v17;
              CRYPTO_add_lock((_DWORD *)(v13[1] + 16), v17, 3, (int)"x509_lu.c", 407);
            }

            else if ( v17 == 2 )
            {
              CRYPTO_add_lock((_DWORD *)(v13[1] + 12), 1, 6, (int)"x509_lu.c", 410);
            }

            goto LABEL_x2AE;
          }
        }
      }

      v8 = 0;

LABEL_x2AE:
      CRYPTO_lock(10, 11, (int)"x509_lu.c", 661);
    }
  }

  else if ( v7 == -1 )
  {
    if ( v19 == 1 )
    {
      X509_free(v20);
    }

    else if ( v19 == 2 )
    {
      X509_CRL_free(v20);
    }

    ERR_put_error(11, 146, 106, (int)"x509_lu.c", 623);
    return -1;
  }

  else if ( v7 )
  {
    if ( v19 == 1 )
    {
      v8 = -1;
      X509_free(v20);
    }
    else
    {
      v8 = -1;
      if ( v19 == 2 )
      {
        X509_CRL_free(v20);
      }
    }
  }

  return v8;
}
