int __fastcall generate_v3(char *a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  unsigned int v8; // r11
  char *v9; // r6
  int v10; // r7
  size_t *v11; // r5
  int v12; // r5
  _DWORD *section; // r6
  int *v14; // r10
  int v15; // r8
  int v16; // r0
  int v17; // r0
  bool v18; // cc
  unsigned int v19; // r1
  int v20; // r8
  int *v21; // r0
  _BYTE *v22; // r1
  _BYTE *v23; // r3
  void *v24; // r6
  char object; // r0
  int v26; // r1
  int v27; // r3
  int v28; // r7
  _DWORD *v29; // r5
  int v30; // r3
  int v31; // r2
  int v32; // r6
  _BYTE *v33; // r0
  void *v34; // r9
  int v35; // r7
  int *v36; // r5
  int v37; // r6
  int v38; // r3
  int v39; // r2
  int v40; // r1
  _BYTE *v41; // r3
  int v42; // r2
  int v43; // r5
  size_t *v44; // r0
  int v45; // r0
  int v46; // r7
  int v47; // r0
  int v48; // r2
  char **v49; // r0
  size_t *v50; // r0
  bool v51; // zf
  int v52; // r0
  _BYTE *v53; // r0
  _DWORD *v54; // r3
  int v55; // [sp+14h] [bp-1E0h]
  size_t n; // [sp+18h] [bp-1DCh]
  void *v57; // [sp+1Ch] [bp-1D8h]
  unsigned __int8 *v58; // [sp+24h] [bp-1D0h] BYREF
  unsigned __int8 *v59; // [sp+28h] [bp-1CCh] BYREF
  _BYTE *v60; // [sp+2Ch] [bp-1C8h] BYREF
  void *v61; // [sp+30h] [bp-1C4h] BYREF
  int v62; // [sp+34h] [bp-1C0h] BYREF
  int v63; // [sp+38h] [bp-1BCh] BYREF
  _BYTE *v64[3]; // [sp+3Ch] [bp-1B8h] BYREF
  int v65; // [sp+48h] [bp-1ACh] BYREF
  int v66; // [sp+4Ch] [bp-1A8h]
  unsigned int v67; // [sp+50h] [bp-1A4h]
  int v68; // [sp+54h] [bp-1A0h]
  _DWORD *v69; // [sp+58h] [bp-19Ch]
  int v70; // [sp+1ECh] [bp-8h]
  _BYTE v71[4]; // [sp+1F0h] [bp-4h] BYREF

  v68 = 1;
  v58 = nullptr;
  v65 = -1;
  v66 = -1;
  v70 = 0;
  v62 = 0;
  result = CONF_parse_list(a1, 44, 1, (int (__fastcall *)(const char *, int, int))asn1_cb, (int)&v65);
  if ( result )
  {
    *a4 = 194;
    return 0;
  }

  v8 = v67;
  if ( v67 - 16 <= 1 )
  {
    if ( !a2 )
    {
      *a4 = 192;
      return 0;
    }

    v12 = 0;
    if ( a3 > 49 )
    {
      *a4 = 181;
      return result;
    }

    section = v69;
    v64[0] = nullptr;
    v14 = (int *)OPENSSL_sk_new_null();
    if ( !v14 )
    {
      section = nullptr;
      v11 = nullptr;
      v23 = v64[0];
      goto LABEL_xD902;
    }

    if ( section )
    {
      section = (_DWORD *)X509V3_get_section(a2);
      if ( !section )
      {
LABEL_xDC48:
        v11 = nullptr;
        v23 = v64[0];

LABEL_xD902:
        CRYPTO_free(v23);
        OPENSSL_sk_pop_free((int)v14, (void (__fastcall *)(int))ASN1_TYPE_free);
        X509V3_section_free(a2, (int)section);
        goto LABEL_xD928;
      }

      v15 = a3 + 1;
      while ( 1 )
      {
        v18 = v12 < OPENSSL_sk_num((int)section);
        v19 = v12++;
        if ( !v18 )
        {
          break;
        }

        v16 = OPENSSL_sk_value(section, v19);
        v17 = generate_v3(*(_DWORD *)(v16 + 8), a2, v15, a4);
        if ( !v17 || !OPENSSL_sk_push(v14, v17) )
        {
          goto LABEL_xDC48;
        }
      }
    }

    if ( v8 == 17 )
    {
      v20 = i2d_ASN1_SET_ANY((size_t *)v14, v64);
    }
    else
    {
      v20 = i2d_ASN1_SEQUENCE_ANY((size_t *)v14, v64);
    }

    if ( v20 >= 0 )
    {
      v11 = (size_t *)ASN1_TYPE_new();
      if ( v11 )
      {
        v21 = (int *)ASN1_STRING_type_new(v8);
        v11[1] = (size_t)v21;
        if ( v21 )
        {
          v22 = v64[0];
          *v11 = v8;
          v23 = nullptr;
          *v21 = v20;
          v21[2] = (int)v22;
          v64[0] = nullptr;
        }
        else
        {
          v23 = v64[0];
        }
      }
      else
      {
        v23 = v64[0];
      }

      goto LABEL_xD902;
    }

    goto LABEL_xDC48;
  }

  v9 = (char *)v69;
  v10 = v68;
  v11 = (size_t *)ASN1_TYPE_new();
  if ( !v11 )
  {
    ERR_put_error(13, 179, 65, (int)"crypto/asn1/asn1_gen.c", 587);
    return 0;
  }

  if ( !v9 )
  {
    v9 = (char *)&value;
  }

  switch ( v8 )
  {
    case 1u:
      if ( v10 != 1 )
      {
        ERR_put_error(13, 179, 190, (int)"crypto/asn1/asn1_gen.c", 605);
        goto LABEL_xDC2E;
      }

      v64[2] = v9;
      v64[1] = nullptr;
      v64[0] = nullptr;
      if ( X509V3_get_value_bool((int)v64, v11 + 1) )
      {
        goto LABEL_xDC08;
      }

      ERR_put_error(13, 179, 176, (int)"crypto/asn1/asn1_gen.c", 612);
      goto LABEL_xDC22;

    case 2u:
    case 10u:
      if ( v10 != 1 )
      {
        ERR_put_error(13, 179, 185, (int)"crypto/asn1/asn1_gen.c", 620);
        goto LABEL_xDC2E;
      }

      v52 = s2i_ASN1_INTEGER(0, (unsigned __int8 *)v9);
      v11[1] = v52;
      if ( v52 )
      {
        goto LABEL_xDC08;
      }

      ERR_put_error(13, 179, 180, (int)"crypto/asn1/asn1_gen.c", 625);
      goto LABEL_xDC22;

    case 3u:
    case 4u:
      v50 = (size_t *)ASN1_STRING_new();
      v11[1] = (size_t)v50;
      if ( !v50 )
      {
        ERR_put_error(13, 179, 65, (int)"crypto/asn1/asn1_gen.c", 692);
        goto LABEL_xDC2E;
      }

      if ( v10 == 3 )
      {
        v53 = OPENSSL_hexstr2buf(v9, &v63);
        if ( !v53 )
        {
          ERR_put_error(13, 179, 178, (int)"crypto/asn1/asn1_gen.c", 698);
          goto LABEL_xDC22;
        }

        v54 = (_DWORD *)v11[1];
        *v54 = v63;
        v54[2] = v53;
        v54[1] = v8;
        goto LABEL_xDCC6;
      }

      if ( v10 == 1 )
      {
        ASN1_STRING_set(v50, v9, -1);

LABEL_xDCC6:
        if ( v8 == 3 )
        {
          *(_DWORD *)(v11[1] + 12) = *(_DWORD *)(v11[1] + 12) & 0xFFFFFFF0 | 8;
        }

        goto LABEL_xDC08;
      }

      v51 = v10 == 4;
      if ( v10 == 4 )
      {
        v51 = v8 == 3;
      }

      if ( !v51 )
      {
        ERR_put_error(13, 179, 175, (int)"crypto/asn1/asn1_gen.c", 716);
        goto LABEL_xDC2E;
      }

      if ( !CONF_parse_list(v9, 44, 1, (int (__fastcall *)(const char *, int, int))bitstr_cb, (int)v50) )
      {
        ERR_put_error(13, 179, 188, (int)"crypto/asn1/asn1_gen.c", 710);
        goto LABEL_xDC22;
      }

LABEL_xDC08:
      *v11 = v8;

LABEL_xD928:
      if ( !v11 )
      {
        return 0;
      }

      if ( v65 != -1 || (result = (int)v11, v70) )
      {
        v24 = (void *)i2d_ASN1_TYPE(v11, &v58);
        ASN1_TYPE_free((int)v11);
        v59 = v58;
        if ( v65 == -1 )
        {
          n = (size_t)v24;
          v55 = 0;
        }
        else
        {
          object = ASN1_get_object(&v59, &v62, &v63, (int *)v64, (int)v24);
          v26 = object & 0x80;
          if ( object < 0 )
          {
            goto LABEL_xDC40;
          }

          n = (size_t)v24 - (v59 - v58);
          if ( (object & 1) != 0 )
          {
            v62 = 0;
            v27 = 2;
          }
          else
          {
            v26 = v62;
            v27 = object & 0x20;
          }

          v55 = v27;
          v24 = (void *)ASN1_object_size(0, v26, v65);
        }

        if ( v70 > 0 )
        {
          v28 = 0;
          v29 = &v71[20 * v70 - 444];
          do
          {
            v30 = v29[8];
            v31 = v29[5];
            ++v28;
            v29 -= 5;
            v32 = (int)v24 + v30;
            v29[14] = v32;
            v24 = (void *)ASN1_object_size(0, v32, v31);
          }
          while ( v70 > v28 );
        }

        v33 = CRYPTO_malloc(v24);
        v34 = v33;
        if ( v33 )
        {
          v60 = v33;
          if ( v70 > 0 )
          {
            v35 = 0;
            v36 = &v65;
            v57 = v24;
            do
            {
              v37 = v36[6];
              v38 = v36[5];
              ++v35;
              v39 = v36[9];
              v40 = v36[7];
              __pld(v36 + 41);
              v36 += 5;
              ASN1_put_object(&v60, v40, v39, v38, v37);
              if ( v36[3] )
              {
                v41 = v60++;
                *v41 = 0;
              }
            }
            while ( v70 > v35 );

            v24 = v57;
          }

          if ( v65 != -1 )
          {
            if ( !v66 )
            {
              v42 = v55;
              if ( (unsigned int)(v65 - 16) <= 1 )
              {
                v42 = 32;
              }

              v55 = v42;
            }

            ASN1_put_object(&v60, v55, v62, v65, v66);
          }

          memcpy(v60, v59, n);
          v61 = v34;
          v43 = d2i_ASN1_TYPE(nullptr, &v61, (int)v24);
          goto LABEL_xDA88;
        }

LABEL_xDC40:
        v34 = nullptr;
        v43 = 0;

LABEL_xDA88:
        CRYPTO_free(v58);
        CRYPTO_free(v34);
        return v43;
      }

      return result;

    case 5u:
      if ( !*v9 )
      {
        goto LABEL_xDC08;
      }

      ERR_put_error(13, 179, 182, (int)"crypto/asn1/asn1_gen.c", 598);
      goto LABEL_xDC2E;

    case 6u:
      if ( v10 != 1 )
      {
        ERR_put_error(13, 179, 191, (int)"crypto/asn1/asn1_gen.c", 632);
        goto LABEL_xDC2E;
      }

      v49 = OBJ_txt2obj(v9, 0);
      v11[1] = (size_t)v49;
      if ( v49 )
      {
        goto LABEL_xDC08;
      }

      ERR_put_error(13, 179, 183, (int)"crypto/asn1/asn1_gen.c", 636);
      goto LABEL_xDC22;

    case 12u:
    case 18u:
    case 19u:
    case 20u:
    case 22u:
    case 26u:
    case 27u:
    case 28u:
    case 30u:
      if ( v10 == 1 )
      {
        v46 = 4097;
      }
      else
      {
        if ( v10 != 2 )
        {
          ERR_put_error(13, 179, 177, (int)"crypto/asn1/asn1_gen.c", 677);
          goto LABEL_xDC2E;
        }

        v46 = 4096;
      }

      v47 = ASN1_tag2bit(v8);
      if ( ASN1_mbstring_copy(v11 + 1, v9, -1, v46, v47) > 0 )
      {
        goto LABEL_xDC08;
      }

      v48 = 683;
      goto LABEL_xDB26;

    case 23u:
    case 24u:
      if ( v10 != 1 )
      {
        ERR_put_error(13, 179, 193, (int)"crypto/asn1/asn1_gen.c", 644);

LABEL_xDC2E:
        ASN1_TYPE_free((int)v11);
        return 0;
      }

      v44 = (size_t *)ASN1_STRING_new();
      v11[1] = (size_t)v44;
      if ( v44 )
      {
        if ( ASN1_STRING_set(v44, v9, -1) )
        {
          v45 = v11[1];
          *(_DWORD *)(v45 + 4) = v8;
          if ( ASN1_TIME_check(v45) )
          {
            goto LABEL_xDC08;
          }

          ERR_put_error(13, 179, 184, (int)"crypto/asn1/asn1_gen.c", 657);
          goto LABEL_xDC22;
        }

        v48 = 652;
      }
      else
      {
        v48 = 648;
      }

LABEL_xDB26:
      ERR_put_error(13, 179, 65, (int)"crypto/asn1/asn1_gen.c", v48);

LABEL_xDC22:
      ERR_add_error_data(2, "string=", v9);
      goto LABEL_xDC2E;

    default:
      ERR_put_error(13, 179, 196, (int)"crypto/asn1/asn1_gen.c", 729);
      goto LABEL_xDC22;
  }
}
