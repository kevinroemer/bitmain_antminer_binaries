int __fastcall cms_EnvelopedData_init_bio(int a1)
{
  int v2; // r7
  int inited; // r8
  signed int v4; // r4
  _DWORD *v5; // r5
  int *v6; // r0
  int v7; // r0
  int v8; // r5
  unsigned __int8 *v9; // r0
  int *v11; // r6
  int v12; // r3
  int *v13; // r5
  int v14; // r4
  bool v15; // cc
  unsigned int v16; // r1
  int v17; // r3
  int v18; // r4
  unsigned int v19; // r1
  int v20; // r4
  unsigned int v21; // r1
  int v22; // r0
  int v23; // r0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  inited = cms_EncryptedContent_init_bio(v2);
  if ( inited && *(_DWORD *)(v2 + 12) )
  {
    v4 = 0;
    v5 = *(_DWORD **)(*(_DWORD *)(a1 + 4) + 8);
    while ( 2 )
    {
      if ( v4 >= sk_num((int)v5) )
      {
        v11 = *(int **)(a1 + 4);
        v12 = *v11;
        if ( *v11 > 3 )
        {
          goto LABEL_xF3C;
        }

        v13 = (int *)v11[1];
        if ( v13 )
        {
          v14 = 0;
          while ( 1 )
          {
            v15 = v14 < sk_num(*v13);
            v16 = v14++;
            if ( !v15 )
            {
              break;
            }

            v17 = *(_DWORD *)sk_value((_DWORD *)*v13, v16);
            if ( v17 == 4 )
            {
LABEL_xF72:
              *v11 = v17;
              goto LABEL_xF3C;
            }

            if ( v17 == 3 && *v11 <= 2 )
            {
              *v11 = 3;
            }
          }

          v18 = 0;
          while ( 1 )
          {
            v15 = v18 < sk_num(v13[1]);
            v19 = v18++;
            if ( !v15 )
            {
              break;
            }

            if ( *(_DWORD *)sk_value((_DWORD *)v13[1], v19) == 1 )
            {
              v17 = 4;
              goto LABEL_xF72;
            }
          }

          v12 = *v11;
        }

        if ( v12 > 2 )
        {
LABEL_xF3C:
          v8 = 1;
        }
        else
        {
          v20 = 0;
          while ( 1 )
          {
            v15 = v20 < sk_num(v11[2]);
            v21 = v20++;
            if ( !v15 )
            {
              break;
            }

            v22 = sk_value((_DWORD *)v11[2], v21);
            if ( (unsigned int)(*(_DWORD *)v22 - 3) <= 1 )
            {
              v8 = 1;
              *v11 = 3;
              goto LABEL_xF10;
            }

            if ( *(_DWORD *)v22 || **(_DWORD **)(v22 + 4) )
            {
              *v11 = 2;
            }
          }

          if ( *v11 == 2 )
          {
            goto LABEL_xF3C;
          }

          v8 = 1;
          *v11 = 0;
        }
      }
      else
      {
        v6 = (int *)sk_value(v5, v4);
        switch ( *v6 )
        {
          case 0:
            v7 = cms_RecipientInfo_ktri_encrypt(a1, v6);
            goto LABEL_xEC2;

          case 1:
            v7 = cms_RecipientInfo_kari_encrypt(a1, v6);
            goto LABEL_xEC2;

          case 2:
            v7 = cms_RecipientInfo_kekri_encrypt(a1, (int)v6);
            goto LABEL_xEC2;

          case 3:
            v7 = cms_RecipientInfo_pwri_crypt(a1);

LABEL_xEC2:
            ++v4;
            if ( v7 <= 0 )
            {
              goto LABEL_xEFC;
            }

            continue;

          default:
            ERR_put_error(46, 169, 154, (int)"cms_env.c", 843);

LABEL_xEFC:
            v8 = 0;
            ERR_put_error(46, 125, 116, (int)"cms_env.c", 937);
            break;
        }
      }

      break;
    }

LABEL_xF10:
    v9 = *(unsigned __int8 **)(v2 + 16);
    *(_DWORD *)(v2 + 12) = 0;
    if ( v9 )
    {
      OPENSSL_cleanse(v9, *(_DWORD *)(v2 + 20));
      CRYPTO_free(*(void **)(v2 + 16));
      *(_DWORD *)(v2 + 16) = 0;
      *(_DWORD *)(v2 + 20) = 0;
    }

    if ( !v8 )
    {
      v23 = inited;
      inited = 0;
      BIO_free(v23);
    }
  }

  return inited;
}
