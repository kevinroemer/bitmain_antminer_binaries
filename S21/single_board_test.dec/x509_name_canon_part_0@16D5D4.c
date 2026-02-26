int __fastcall x509_name_canon_part_0(int *a1)
{
  int v1; // r4
  void **v2; // r0
  char ***v3; // r9
  char **v4; // r0
  int v5; // r4
  size_t *v6; // r10
  int v7; // r5
  size_t v9; // r7
  int v10; // r0
  int v11; // r6
  unsigned __int8 *v12; // r5
  unsigned int v13; // r0
  unsigned __int8 *v14; // r4
  unsigned __int8 *v15; // r8
  unsigned int v16; // t1
  unsigned __int8 *v17; // r5
  int v18; // r7
  int v19; // r11
  unsigned int v20; // r0
  int v21; // r8
  unsigned __int8 *v22; // r4
  unsigned int v23; // r0
  unsigned __int8 *v24; // r9
  unsigned int v25; // t1
  char *v26; // r5
  int v27; // r4
  int v28; // r0
  bool v29; // cc
  unsigned int v30; // r1
  _BYTE *v31; // r0
  int v32; // r4
  unsigned int v33; // r1
  int v34; // r2
  signed int v35; // [sp+8h] [bp-24h]
  int v37; // [sp+10h] [bp-1Ch]
  void **v38; // [sp+14h] [bp-18h]
  int *v39; // [sp+18h] [bp-14h]
  char ***v40; // [sp+1Ch] [bp-10h]
  _BYTE *v41; // [sp+20h] [bp-Ch] BYREF
  size_t *v42[2]; // [sp+24h] [bp-8h] BYREF

  v39 = (int *)OPENSSL_sk_new_null();
  if ( v39 )
  {
    v35 = 0;
    v37 = -1;
    v38 = nullptr;
    while ( v35 < OPENSSL_sk_num(*a1) )
    {
      v1 = OPENSSL_sk_value((_DWORD *)*a1, v35);
      if ( *(_DWORD *)(v1 + 8) != v37 )
      {
        v2 = OPENSSL_sk_new_null();
        v38 = v2;
        if ( !v2 )
        {
          v7 = 0;
          v3 = nullptr;
          goto LABEL_xD672;
        }

        if ( !OPENSSL_sk_push(v39, (int)v2) )
        {
          v7 = 0;
          OPENSSL_sk_free(v38);
          v3 = nullptr;
          ERR_put_error(11, 156, 65, (int)"crypto/x509/x_name.c", 328);
          goto LABEL_xD672;
        }

        v37 = *(_DWORD *)(v1 + 8);
      }

      v3 = (char ***)X509_NAME_ENTRY_new();
      if ( !v3 )
      {
        v7 = 0;
        ERR_put_error(11, 156, 65, (int)"crypto/x509/x_name.c", 335);
        goto LABEL_xD672;
      }

      v4 = OBJ_dup(*(char ***)v1);
      *v3 = v4;
      if ( !v4 )
      {
        v7 = 0;
        v34 = 340;

LABEL_xD83A:
        ERR_put_error(11, 156, 65, (int)"crypto/x509/x_name.c", v34);
        goto LABEL_xD672;
      }

      v5 = *(_DWORD *)(v1 + 4);
      v6 = (size_t *)v3[1];
      if ( (ASN1_tag2bit(*(_DWORD *)(v5 + 4)) & 0x2956) != 0 )
      {
        v6[1] = 12;
        v10 = ASN1_STRING_to_UTF8(v6 + 2, v5);
        v11 = v10;
        *v6 = v10;
        if ( v10 == -1 )
        {
LABEL_xD670:
          v7 = 0;
          goto LABEL_xD672;
        }

        v12 = (unsigned __int8 *)v6[2];
        if ( v10 > 0 )
        {
          while ( 1 )
          {
            v13 = *v12;
            v14 = v12++;
            if ( !ossl_ctype_check(v13, 8) )
            {
              break;
            }

            if ( !--v11 )
            {
              goto LABEL_xD76A;
            }
          }

          v9 = 0;
          v15 = &v14[v11];
          while ( 1 )
          {
            v16 = *--v15;
            if ( !ossl_ctype_check(v16, 8) )
            {
              break;
            }

            if ( !--v11 )
            {
              goto LABEL_xD696;
            }
          }

          v17 = nullptr;
          v40 = v3;
          v18 = v6[2] + 1;
          do
          {
            v20 = *v14;
            if ( (v20 & 0x80) != 0 )
            {
              ++v14;
              ++v17;
              v19 = v18;
              *(_BYTE *)(v18 - 1) = v20;
            }

            else if ( ossl_ctype_check(v20, 8) )
            {
              v21 = v17 - v14;
              v19 = v18;
              v22 = v14 + 1;
              *(_BYTE *)(v18 - 1) = 32;
              do
              {
                v23 = *v22;
                v24 = v22;
                v17 = &(v22++)[v21];
              }
              while ( ossl_ctype_check(v23, 8) );

              v14 = v24;
            }
            else
            {
              v25 = *v14++;
              ++v17;
              v19 = v18;
              *(_BYTE *)(v18 - 1) = ossl_tolower(v25);
            }

            ++v18;
          }
          while ( (int)v17 < v11 );

          v3 = v40;
          v9 = v19 - v6[2];

LABEL_xD696:
          *v6 = v9;
        }
        else
        {
LABEL_xD76A:
          *v6 = 0;
        }
      }

      else if ( !ASN1_STRING_copy(v6, (int *)v5) )
      {
        goto LABEL_xD670;
      }

      if ( !OPENSSL_sk_push((int *)v38, (int)v3) )
      {
        v7 = 0;
        v34 = 346;
        goto LABEL_xD83A;
      }

      ++v35;
    }

    v26 = nullptr;
    v27 = 0;
    while ( 1 )
    {
      v29 = v27 < OPENSSL_sk_num((int)v39);
      v30 = v27++;
      if ( !v29 )
      {
        break;
      }

      v42[0] = (size_t *)OPENSSL_sk_value(v39, v30);
      v28 = ASN1_item_ex_i2d(v42, nullptr, X509_NAME_ENTRIES_it, -1, -1);
      v26 += v28;
      if ( v28 < 0 )
      {
        v7 = 0;
        v3 = nullptr;
        goto LABEL_xD672;
      }
    }

    a1[4] = (int)v26;
    v31 = CRYPTO_malloc(v26);
    v41 = v31;
    if ( v31 )
    {
      v32 = 0;
      a1[3] = (int)v31;
      do
      {
        v29 = v32 < OPENSSL_sk_num((int)v39);
        v33 = v32++;
        if ( !v29 )
        {
          break;
        }

        v42[0] = (size_t *)OPENSSL_sk_value(v39, v33);
      }
      while ( ASN1_item_ex_i2d(v42, &v41, X509_NAME_ENTRIES_it, -1, -1) >= 0 );

      v7 = 1;
      v3 = nullptr;
    }
    else
    {
      v7 = 0;
      v3 = nullptr;
      ERR_put_error(11, 156, 65, (int)"crypto/x509/x_name.c", 360);
    }
  }
  else
  {
    ERR_put_error(11, 156, 65, (int)"crypto/x509/x_name.c", 317);
    v3 = nullptr;
    v7 = 0;
  }

LABEL_xD672:
  X509_NAME_ENTRY_free((int)v3);
  OPENSSL_sk_pop_free((int)v39, local_sk_X509_NAME_ENTRY_pop_free);
  return v7;
}
