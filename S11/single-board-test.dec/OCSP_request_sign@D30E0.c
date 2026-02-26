int __fastcall OCSP_request_sign(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, char a6)
{
  int subject_name; // r7
  int v11; // r0
  _DWORD *v12; // r5
  int v13; // r7
  void *v14; // r0
  void *v15; // r0
  int v17; // r5
  int *v18; // r0
  signed int i; // r7
  int v20; // r0
  int v21; // r6
  int *v22; // r0

  subject_name = X509_get_subject_name(a2);
  v11 = GENERAL_NAME_new();
  v12 = (_DWORD *)v11;
  if ( !v11 )
  {
    goto LABEL_x15C;
  }

  if ( !X509_NAME_set((_DWORD *)(v11 + 4), subject_name) )
  {
    GENERAL_NAME_free(v12);
    goto LABEL_x15C;
  }

  v13 = *a1;
  *v12 = 4;
  v14 = *(void **)(v13 + 4);
  if ( v14 )
  {
    GENERAL_NAME_free(v14);
    v13 = *a1;
  }

  *(_DWORD *)(v13 + 4) = v12;
  v15 = (void *)OCSP_SIGNATURE_new();
  a1[1] = v15;
  if ( !v15 )
  {
    goto LABEL_x148;
  }

  if ( a3 )
  {
    if ( !X509_check_private_key(a2, a3) )
    {
      ERR_put_error(39, 110, 110, (int)"ocsp_cl.c", 168);
      v15 = (void *)a1[1];

LABEL_x148:
      OCSP_SIGNATURE_free(v15);
      a1[1] = 0;
      return 0;
    }

    if ( !ASN1_item_sign(OCSP_REQINFO_it, *(_DWORD *)a1[1], 0, *(_DWORD *)(a1[1] + 4), *a1, a3, a4) )
    {
LABEL_x15C:
      v15 = (void *)a1[1];
      goto LABEL_x148;
    }
  }

  if ( (a6 & 1) == 0 )
  {
    v17 = a1[1];
    if ( !v17 )
    {
      v17 = OCSP_SIGNATURE_new();
      a1[1] = v17;
      if ( !v17 )
      {
LABEL_x1FA:
        v15 = (void *)v17;
        goto LABEL_x148;
      }
    }

    if ( !a2 )
    {
      goto LABEL_x1AA;
    }

    v18 = *(int **)(v17 + 8);
    if ( v18 || (v18 = sk_new_null(), (*(_DWORD *)(v17 + 8) = v18) != 0) )
    {
      if ( sk_push(v18, a2) )
      {
        CRYPTO_add_lock((_DWORD *)(a2 + 16), 1, 3, (int)"ocsp_cl.c", 140);

LABEL_x1AA:
        for ( i = 0; i < sk_num((int)a5); ++i )
        {
          v20 = sk_value(a5, i);
          v17 = a1[1];
          v21 = v20;
          if ( !v17 )
          {
            v17 = OCSP_SIGNATURE_new();
            a1[1] = v17;
            if ( !v17 )
            {
              goto LABEL_x1FA;
            }
          }

          if ( v21 )
          {
            v22 = *(int **)(v17 + 8);
            if ( !v22 )
            {
              v22 = sk_new_null();
              *(_DWORD *)(v17 + 8) = v22;
              if ( !v22 )
              {
                goto LABEL_x15C;
              }
            }

            if ( !sk_push(v22, v21) )
            {
              goto LABEL_x15C;
            }

            CRYPTO_add_lock((_DWORD *)(v21 + 16), 1, 3, (int)"ocsp_cl.c", 140);
          }
        }

        return 1;
      }
    }

    goto LABEL_x15C;
  }

  return 1;
}
