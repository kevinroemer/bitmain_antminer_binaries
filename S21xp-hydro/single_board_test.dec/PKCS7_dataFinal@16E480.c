int __fastcall PKCS7_dataFinal(_DWORD *a1, _DWORD *a2)
{
  char *v3; // r4
  int v4; // r5
  _DWORD *v5; // r3
  int v6; // r10
  int v8; // r3
  int v9; // r5
  _DWORD *v10; // r8
  _DWORD *v11; // r3
  signed int i; // r7
  int v13; // r0
  int v14; // r6
  char *v15; // r5
  _DWORD *j; // r0
  int v17; // r0
  _DWORD *type; // r0
  int v19; // r4
  int v20; // r3
  _DWORD *v21; // r0
  int v22; // r3
  _BYTE *v23; // r4
  _DWORD *v24; // r4
  char **v25; // r0
  int v26; // r5
  bool v27; // zf
  int v28; // r10
  int *v29; // r11
  bool v30; // cc
  unsigned int v31; // r1
  int v32; // r3
  _DWORD *v33; // r0
  int v34; // r5
  int v35; // r6
  bool v36; // zf
  bool v37; // zf
  char *v38; // r5
  _DWORD *k; // r0
  int v40; // r0
  _DWORD *v41; // r0
  int v42; // r4
  _DWORD *ptr; // [sp+Ch] [bp-70h]
  void **v45; // [sp+14h] [bp-68h] BYREF
  int v46; // [sp+18h] [bp-64h] BYREF
  int v47; // [sp+1Ch] [bp-60h] BYREF
  void *v48[6]; // [sp+20h] [bp-5Ch] BYREF
  char s[68]; // [sp+38h] [bp-44h] BYREF

  if ( a1 )
  {
    if ( a1[5] )
    {
      EVP_MD_CTX_init(v48);
      v3 = OBJ_obj2nid(a1[4]);
      a1[2] = 0;
      switch ( (unsigned int)v3 )
      {
        case 21u:
          ptr = (_DWORD *)a1[5];
          goto LABEL_xE4FC;

        case 22u:
          v8 = a1[5];
          v9 = *(_DWORD *)(v8 + 20);
          v10 = *(_DWORD **)(v8 + 16);
          if ( OBJ_obj2nid(*(_DWORD *)(v9 + 16)) == (char *)21 )
          {
            ptr = *(_DWORD **)(v9 + 20);
          }
          else
          {
            if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v9 + 16)) - 21) <= 5 )
            {
              v11 = nullptr;

LABEL_xE576:
              ptr = v11;
              goto LABEL_xE578;
            }

            v11 = *(_DWORD **)(v9 + 20);
            if ( !v11 )
            {
              goto LABEL_xE576;
            }

            v36 = *v11 == 4;
            if ( *v11 == 4 )
            {
              v11 = (_DWORD *)v11[1];
            }
            else
            {
              ptr = nullptr;
            }

            if ( v36 )
            {
              ptr = v11;
            }
          }

LABEL_xE578:
          if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 16)) == (char *)21 )
          {
            if ( a1[3] )
            {
              ASN1_STRING_free(ptr);
              ptr = nullptr;
              *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 20) = 0;
            }
          }

LABEL_xE58A:
          if ( !v10 )
          {
            goto LABEL_xE4FC;
          }

          for ( i = 0; ; ++i )
          {
            while ( 1 )
            {
              if ( i >= sk_num((int)v10) )
              {
                goto LABEL_xE502;
              }

              v13 = sk_value(v10, i);
              v14 = v13;
              if ( *(_DWORD *)(v13 + 28) )
              {
                break;
              }

LABEL_xE68E:
              ++i;
            }

            v15 = OBJ_obj2nid(**(_DWORD **)(v13 + 8));
            for ( j = a2; ; j = (_DWORD *)BIO_next(v19) )
            {
              type = BIO_find_type(j, 520);
              v19 = (int)type;
              if ( !type )
              {
                goto LABEL_xE5EC;
              }

              BIO_ctrl((int)type, 120, 0, (int)&v45);
              if ( !v45 )
              {
                goto LABEL_xE692;
              }

              v17 = EVP_MD_CTX_md((int)v45);
              if ( v15 == (char *)EVP_MD_type(v17) )
              {
                break;
              }
            }

            if ( !EVP_MD_CTX_copy_ex((unsigned __int8 **)v48, (int)v45) )
            {
              goto LABEL_xE5FE;
            }

            if ( sk_num(*(_DWORD *)(v14 + 12)) <= 0 )
            {
              break;
            }

            v24 = *(_DWORD **)(v14 + 12);
            v25 = OBJ_nid2obj(52u);
            v26 = (int)v25;
            v27 = v24 == nullptr;
            if ( v24 )
            {
              v27 = v25 == nullptr;
            }

            if ( !v27 )
            {
              v28 = 0;
              while ( 1 )
              {
                v30 = v28 < sk_num((int)v24);
                v31 = v28++;
                if ( !v30 )
                {
                  break;
                }

                v29 = (int *)sk_value(v24, v31);
                if ( !OBJ_cmp(*v29, v26) )
                {
                  if ( !v29[1] && sk_num(v29[2]) && sk_value((_DWORD *)v29[2], 0) )
                  {
                    goto LABEL_xE706;
                  }

                  break;
                }
              }
            }

            if ( !PKCS7_add0_attrib_signing_time(v14, 0) )
            {
              v32 = 720;
              goto LABEL_xE76A;
            }

LABEL_xE706:
            if ( !EVP_DigestFinal_ex(v48, (int)s, &v47) )
            {
              ERR_put_error(33, 136, 6, (int)"pk7_doit.c", 727);
              goto LABEL_xE5FE;
            }

            if ( !PKCS7_add1_attrib_digest(v14, s, v47) )
            {
              v32 = 731;

LABEL_xE76A:
              ERR_put_error(33, 136, 65, (int)"pk7_doit.c", v32);
              goto LABEL_xE5FE;
            }

            if ( !PKCS7_SIGNER_INFO_sign((_DWORD **)v14) )
            {
              goto LABEL_xE5FE;
            }
          }

          v47 = EVP_PKEY_size(*(_DWORD *)(v14 + 28));
          v23 = CRYPTO_malloc(v47, (int)"pk7_doit.c", 856);
          if ( !v23 )
          {
            goto LABEL_xE5FE;
          }

          if ( EVP_SignFinal(v48, (int)v23, &v47, *(int **)(v14 + 28)) )
          {
            ASN1_STRING_set0(*(_DWORD **)(v14 + 20), (int)v23, v47);
            goto LABEL_xE68E;
          }

          ERR_put_error(33, 128, 6, (int)"pk7_doit.c", 861);
          goto LABEL_xE5FE;

        case 23u:
          ptr = *(_DWORD **)(*(_DWORD *)(a1[5] + 8) + 8);
          if ( ptr )
          {
            goto LABEL_xE4FC;
          }

          ptr = ASN1_STRING_type_new(4);
          if ( ptr )
          {
            *(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 8) = ptr;
            goto LABEL_xE4FC;
          }

          v22 = 790;

LABEL_xE91A:
          v6 = (int)ptr;
          ERR_put_error(33, 128, 65, (int)"pk7_doit.c", v22);
          goto LABEL_xE524;

        case 24u:
          v20 = a1[5];
          v10 = *(_DWORD **)(v20 + 16);
          ptr = *(_DWORD **)(*(_DWORD *)(v20 + 20) + 8);
          if ( ptr )
          {
            goto LABEL_xE58A;
          }

          v21 = ASN1_STRING_type_new(4);
          v22 = 778;
          ptr = v21;
          if ( !v21 )
          {
            goto LABEL_xE91A;
          }

          *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 8) = v21;
          goto LABEL_xE58A;

        case 25u:
          v4 = *(_DWORD *)(a1[5] + 8);
          if ( OBJ_obj2nid(*(_DWORD *)(v4 + 16)) == (char *)21 )
          {
            ptr = *(_DWORD **)(v4 + 20);
          }
          else
          {
            if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v4 + 16)) - 21) <= 5 )
            {
              v5 = nullptr;

LABEL_xE4E8:
              ptr = v5;
              goto LABEL_xE4EA;
            }

            v5 = *(_DWORD **)(v4 + 20);
            if ( !v5 )
            {
              goto LABEL_xE4E8;
            }

            v37 = *v5 == 4;
            if ( *v5 == 4 )
            {
              v5 = (_DWORD *)v5[1];
            }
            else
            {
              ptr = nullptr;
            }

            if ( v37 )
            {
              ptr = v5;
            }
          }

LABEL_xE4EA:
          if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 16)) == (char *)21 )
          {
            if ( a1[3] )
            {
              ASN1_STRING_free(ptr);
              ptr = nullptr;
              *(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 20) = 0;
            }
          }

LABEL_xE4FC:
          if ( v3 != (char *)25 )
          {
            goto LABEL_xE502;
          }

          v38 = OBJ_obj2nid(**(_DWORD **)(a1[5] + 4));
          for ( k = a2; ; k = (_DWORD *)BIO_next(v42) )
          {
            v41 = BIO_find_type(k, 520);
            v42 = (int)v41;
            if ( !v41 )
            {
LABEL_xE5EC:
              ERR_put_error(33, 127, 108, (int)"pk7_doit.c", 697);
              goto LABEL_xE5FE;
            }

            BIO_ctrl((int)v41, 120, 0, (int)&v45);
            if ( !v45 )
            {
LABEL_xE692:
              ERR_put_error(33, 127, 68, (int)"pk7_doit.c", 702);
              goto LABEL_xE5FE;
            }

            v40 = EVP_MD_CTX_md((int)v45);
            if ( v38 == (char *)EVP_MD_type(v40) )
            {
              break;
            }
          }

          if ( !EVP_DigestFinal_ex(v45, (int)s, &v47) )
          {
            goto LABEL_xE5FE;
          }

          ASN1_STRING_set(*(signed int **)(a1[5] + 12), s, v47);

LABEL_xE502:
          if ( OBJ_obj2nid(a1[4]) == (char *)22 && PKCS7_ctrl(a1, 2, 0) )
          {
            goto LABEL_xE520;
          }

          if ( ptr )
          {
            if ( (ptr[3] & 0x10) != 0 )
            {
LABEL_xE520:
              v6 = 1;
            }
            else
            {
              v33 = BIO_find_type(a2, 1025);
              v34 = (int)v33;
              if ( v33 )
              {
                v6 = 1;
                v35 = BIO_ctrl((int)v33, 3, 0, (int)&v46);
                BIO_set_flags(v34, 512);
                BIO_ctrl(v34, 130, 0, 0);
                ASN1_STRING_set0(ptr, v46, v35);
              }
              else
              {
                v6 = 0;
                ERR_put_error(33, 128, 107, (int)"pk7_doit.c", 890);
              }
            }
          }
          else
          {
LABEL_xE5FE:
            v6 = 0;
          }

LABEL_xE524:
          EVP_MD_CTX_cleanup((unsigned __int8 **)v48);
          break;

        default:
          ERR_put_error(33, 128, 112, (int)"pk7_doit.c", 818);
          v6 = 0;
          goto LABEL_xE524;
      }
    }
    else
    {
      v6 = 0;
      ERR_put_error(33, 128, 122, (int)"pk7_doit.c", 759);
    }
  }
  else
  {
    v6 = 0;
    ERR_put_error(33, 128, 143, (int)"pk7_doit.c", 754);
  }

  return v6;
}
