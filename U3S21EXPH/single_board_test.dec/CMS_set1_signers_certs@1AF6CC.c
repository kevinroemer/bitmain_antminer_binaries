int __fastcall CMS_set1_signers_certs(int *a1, _DWORD *a2, char a3)
{
  int v6; // r8
  int v7; // r10
  signed int v8; // r5
  _DWORD *v9; // r9
  int v10; // r0
  signed int v11; // r4
  _DWORD *v12; // r6
  int v13; // r0
  int v14; // r3
  int v15; // r11
  _DWORD *v16; // r0
  int v17; // r0
  signed int i; // r4
  _DWORD *v19; // r0
  _DWORD *v20; // r3
  int v21; // r1
  int v22; // r0
  int v23; // r12
  _DWORD *v24; // r0
  int v25; // r12
  _DWORD *pubkey; // r0
  int v27; // r0
  int v29; // r0
  int v30; // [sp+8h] [bp-Ch]
  int v31; // [sp+8h] [bp-Ch]
  int v32; // [sp+8h] [bp-Ch]
  int v33; // [sp+8h] [bp-Ch]
  int v34; // [sp+8h] [bp-Ch]
  int v35; // [sp+Ch] [bp-8h]

  if ( OBJ_obj2nid(*a1) == (char *)22 )
  {
    v6 = a1[1];
    v7 = -1;
    if ( v6 )
    {
      v7 = 0;
      v35 = a3 & 0x10;
      v8 = 0;
      v9 = *(_DWORD **)(v6 + 12);
      while ( 1 )
      {
        if ( v8 >= sk_num(*(_DWORD *)(v6 + 20)) )
        {
          return v7;
        }

        v10 = sk_value(*(_DWORD **)(v6 + 20), v8);
        v11 = *(_DWORD *)(v10 + 28);
        v12 = (_DWORD *)v10;
        if ( v11 )
        {
          goto LABEL_xF706;
        }

        while ( 1 )
        {
          if ( v11 >= sk_num((int)a2) )
          {
            if ( v12[7] )
            {
              goto LABEL_xF706;
            }

            goto LABEL_xF7A0;
          }

          v13 = sk_value(a2, v11);
          v14 = v12[1];
          v15 = v13;
          if ( *(_DWORD *)v14 )
          {
            break;
          }

          if ( !cms_ias_cert_cmp(*(int **)(v14 + 4), v13) )
          {
            goto LABEL_xF760;
          }

LABEL_xF752:
          ++v11;
        }

        if ( *(_DWORD *)v14 != 1 || cms_keyid_cert_cmp(*(_DWORD *)(v14 + 4), v13) )
        {
          goto LABEL_xF752;
        }

LABEL_xF760:
        if ( v15 )
        {
          CRYPTO_add_lock((_DWORD *)(v15 + 16), 1, 3, (int)"cms_sd.c", 489);
          v16 = (_DWORD *)v12[8];
          if ( v16 )
          {
            EVP_PKEY_free(v16);
          }

          v12[8] = X509_get_pubkey(v15);
        }

        v17 = v12[7];
        if ( v17 )
        {
          X509_free(v17);
        }

        v12[7] = v15;
        ++v7;
        if ( v15 )
        {
          goto LABEL_xF706;
        }

LABEL_xF7A0:
        if ( !v35 )
        {
          for ( i = 0; i < sk_num((int)v9); ++i )
          {
            v19 = (_DWORD *)sk_value(v9, i);
            if ( !*v19 )
            {
              v20 = (_DWORD *)v12[1];
              v21 = v19[1];
              if ( *v20 )
              {
                if ( *v20 == 1 )
                {
                  v30 = v19[1];
                  v22 = cms_keyid_cert_cmp(v20[1], v21);
                  v23 = v30;
                  if ( !v22 )
                  {
LABEL_xF7E8:
                    if ( v23 )
                    {
                      v31 = v23;
                      CRYPTO_add_lock((_DWORD *)(v23 + 16), 1, 3, (int)"cms_sd.c", 489);
                      v24 = (_DWORD *)v12[8];
                      v25 = v31;
                      if ( v24 )
                      {
                        EVP_PKEY_free(v24);
                        v25 = v31;
                      }

                      v32 = v25;
                      pubkey = X509_get_pubkey(v25);
                      v23 = v32;
                      v12[8] = pubkey;
                    }

                    v27 = v12[7];
                    if ( v27 )
                    {
                      v33 = v23;
                      X509_free(v27);
                      v23 = v33;
                    }

                    v12[7] = v23;
                    ++v7;
                    break;
                  }
                }
              }
              else
              {
                v34 = v19[1];
                v29 = cms_ias_cert_cmp((int *)v20[1], v21);
                v23 = v34;
                if ( !v29 )
                {
                  goto LABEL_xF7E8;
                }
              }
            }
          }
        }

LABEL_xF706:
        ++v8;
      }
    }
  }
  else
  {
    v7 = -1;
    ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
  }

  return v7;
}
