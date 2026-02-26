int __fastcall ASN1_item_ex_d2i(
        int result,
        char **a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        unsigned __int8 a7,
        _BYTE *a8)
{
  int v8; // r4
  int *v9; // r5
  char **v10; // r9
  int v11; // r8
  int (__fastcall *v12)(int, int *, int, _DWORD); // r10
  int v13; // r3
  int v14; // r0
  int v15; // r3
  int v16; // r3
  bool v17; // zf
  int v18; // r6
  int v19; // r3
  int v20; // r7
  int v21; // r0
  int v22; // r2
  int v23; // r7
  _DWORD *v24; // r6
  int v25; // r3
  _DWORD *v26; // r8
  void **field_ptr; // r0
  int choice_selector; // r0
  int v29; // r3
  _DWORD *v30; // r7
  int v31; // r11
  int v32; // r0
  int v33; // r0
  int v34; // r2
  int v35; // r0
  char *v36; // r6
  char v37; // r7
  int v38; // r0
  _DWORD *v39; // r7
  void **v40; // r0
  _DWORD *v41; // r8
  int v42; // r10
  int *v43; // r9
  _DWORD *v44; // r6
  int v45; // r0
  void **v46; // r4
  char *v47; // r5
  _DWORD *v48; // r8
  void **v49; // r0
  _DWORD *v50; // r6
  _DWORD *v51; // r8
  int v52; // r3
  int v53; // r0
  int (__fastcall *v54)(int, int *, int, _DWORD); // [sp+24h] [bp-38h]
  char **v55; // [sp+28h] [bp-34h]
  int v56; // [sp+30h] [bp-2Ch]
  int v57; // [sp+34h] [bp-28h] BYREF
  char v58[8]; // [sp+38h] [bp-24h] BYREF
  char v59[8]; // [sp+40h] [bp-1Ch] BYREF
  char v60[8]; // [sp+48h] [bp-14h] BYREF
  char *v61; // [sp+50h] [bp-Ch] BYREF
  unsigned int v62; // [sp+54h] [bp-8h] BYREF

  v8 = (int)a4;
  v9 = (int *)result;
  v10 = a2;
  v57 = a3;
  v11 = *((_DWORD *)a4 + 4);
  v61 = nullptr;
  if ( result )
  {
    v12 = (int (__fastcall *)(int, int *, int, _DWORD))v11;
    if ( v11 )
    {
      v12 = *(int (__fastcall **)(int, int *, int, _DWORD))(v11 + 16);
    }

    v13 = *a4;
    switch ( *(_BYTE *)v8 )
    {
      case 0:
        v16 = *(_DWORD *)(v8 + 8);
        if ( !v16 )
        {
          return asn1_d2i_ex_primitive((size_t **)result, a2, v57, v8, a5, a6, a7, a8);
        }

        v17 = a5 == -1;
        if ( a5 == -1 )
        {
          v17 = a7 == 0;
        }

        v18 = !v17;
        if ( !v17 )
        {
          ERR_put_error(13, 120, 170, (int)"tasn_dec.c", 201);
          goto LABEL_x9F06;
        }

        return asn1_template_ex_d2i(result, a2, v57, v16, v18, a8);

      case 1:
      case 6:
        v61 = *a2;
        v19 = a5;
        v20 = v57;
        if ( a5 == -1 )
        {
          v19 = 16;
          a6 = 0;
        }

        v21 = asn1_check_tlen(&v57, nullptr, nullptr, v59, v60, (int *)&v61, v57, v19, a6, a7, (int)a8);
        v15 = 372;
        if ( !v21 )
        {
          goto LABEL_xA118;
        }

        if ( v21 == -1 )
        {
          return -1;
        }

        if ( v11 && (*(_DWORD *)(v11 + 4) & 4) != 0 )
        {
          v56 = 1;
          v57 = *v10 - v61 + v20;
        }
        else
        {
          v56 = (unsigned __int8)v59[0];
        }

        if ( !v60[0] )
        {
          ERR_put_error(13, 120, 149, (int)"tasn_dec.c", 384);
          goto LABEL_x9F06;
        }

        if ( !*v9 && !ASN1_item_ex_new(v9, v8) )
        {
          v15 = 389;
          goto LABEL_xA118;
        }

        if ( v12 && !v12(4, v9, v8, 0) )
        {
          goto LABEL_xA088;
        }

        v22 = *(_DWORD *)(v8 + 12);
        v23 = 0;
        v24 = *(_DWORD **)(v8 + 8);
        if ( v22 <= 0 )
        {
          goto LABEL_xA358;
        }

        do
        {
          v25 = *v24;
          ++v23;
          __pld(v24 + 25);
          if ( (v25 & 0x300) != 0 )
          {
            v26 = (_DWORD *)asn1_do_adb(v9, v24, 1);
            field_ptr = (void **)asn1_get_field_ptr(v9, v26);
            ASN1_template_free(field_ptr, v26);
            v22 = *(_DWORD *)(v8 + 12);
          }

          v24 += 5;
        }
        while ( v22 > v23 );

        v24 = *(_DWORD **)(v8 + 8);
        v23 = 0;
        if ( v22 <= 0 )
        {
          goto LABEL_xA358;
        }

        v41 = *(_DWORD **)(v8 + 8);
        v54 = v12;
        v42 = v8;
        v55 = v10;
        v43 = v9;
        while ( 1 )
        {
          v44 = (_DWORD *)asn1_do_adb(v43, v41, 1);
          if ( !v44 )
          {
            v9 = v43;
            v8 = v42;
            goto LABEL_x9F06;
          }

          v45 = asn1_get_field_ptr(v43, v44);
          v46 = (void **)v45;
          if ( !v57 )
          {
            goto LABEL_xA34A;
          }

          v47 = v61;
          if ( v57 > 1 && !*v61 && !v61[1] )
          {
            break;
          }

          if ( *(_DWORD *)(v42 + 12) - 1 == v23 )
          {
            v52 = 0;
          }
          else
          {
            v52 = *v44 & 1;
          }

          v53 = asn1_template_ex_d2i(v45, &v61, v57, v44, v52, a8);
          if ( !v53 )
          {
            v51 = v44;
            v9 = v43;
            v8 = v42;
            goto LABEL_xA2EA;
          }

          if ( v53 == -1 )
          {
            ASN1_template_free(v46, v44);
          }
          else
          {
            v57 += v47 - v61;
          }

          ++v23;
          v41 += 5;
          if ( *(_DWORD *)(v42 + 12) <= v23 )
          {
LABEL_xA34A:
            v9 = v43;
            v8 = v42;
            v10 = v55;
            v24 = v41;
            v12 = v54;

LABEL_xA358:
            if ( !v59[0] )
            {
              goto LABEL_xA28A;
            }

            if ( v57 > 1 && !*v61 && !v61[1] )
            {
              v61 += 2;
              goto LABEL_xA28A;
            }

            ERR_put_error(13, 120, 137, (int)"tasn_dec.c", 460);
            goto LABEL_x9F06;
          }
        }

        v9 = v43;
        v8 = v42;
        v24 = v41;
        v10 = v55;
        v12 = v54;
        v61 += 2;
        if ( !v59[0] )
        {
          ERR_put_error(13, 120, 159, (int)"tasn_dec.c", 421);
          goto LABEL_x9F06;
        }

        v59[0] = 0;
        v57 -= 2;

LABEL_xA28A:
        if ( !v56 && v57 )
        {
          ERR_put_error(13, 120, 148, (int)"tasn_dec.c", 465);
          goto LABEL_x9F06;
        }

        if ( v23 < *(_DWORD *)(v8 + 12) )
        {
          v48 = v24;
          while ( 1 )
          {
            ++v23;
            v50 = (_DWORD *)asn1_do_adb(v9, v48, 1);
            if ( !v50 )
            {
              goto LABEL_x9F06;
            }

            v48 += 5;
            if ( (*v50 & 1) == 0 )
            {
              break;
            }

            v49 = (void **)asn1_get_field_ptr(v9, v50);
            ASN1_template_free(v49, v50);
            if ( *(_DWORD *)(v8 + 12) <= v23 )
            {
              goto LABEL_xA44A;
            }
          }

          v51 = v50;
          ERR_put_error(13, 120, 121, (int)"tasn_dec.c", 485);

LABEL_xA2EA:
          ASN1_item_ex_free((void **)v9, v8);
          goto LABEL_xA2F2;
        }

LABEL_xA44A:
        if ( !asn1_enc_save(v9, *v10, v61 - *v10, v8) )
        {
          goto LABEL_xA088;
        }

        *v10 = v61;
        if ( v12 )
        {
          goto LABEL_xA07A;
        }

        return 1;

      case 2:
        if ( v12 && !v12(4, (int *)result, v8, 0) )
        {
          goto LABEL_xA088;
        }

        if ( *v9 )
        {
          choice_selector = asn1_get_choice_selector(v9, v8);
          v29 = *(_DWORD *)(v8 + 12);
          if ( choice_selector >= 0 && choice_selector < v29 )
          {
            v39 = (_DWORD *)(*(_DWORD *)(v8 + 8) + 20 * choice_selector);
            v40 = (void **)asn1_get_field_ptr(v9, v39);
            ASN1_template_free(v40, v39);
            asn1_set_choice_selector(v9, -1, v8);
            v29 = *(_DWORD *)(v8 + 12);
          }
        }
        else
        {
          if ( !ASN1_item_ex_new(v9, v8) )
          {
            v15 = 317;
            goto LABEL_xA118;
          }

          v29 = *(_DWORD *)(v8 + 12);
        }

        v30 = *(_DWORD **)(v8 + 8);
        v31 = 0;
        v61 = *v10;
        if ( v29 <= 0 )
        {
          goto LABEL_xA05E;
        }

        while ( 1 )
        {
          v32 = asn1_get_field_ptr(v9, v30);
          v33 = asn1_template_ex_d2i(v32, &v61, v57, v30, 1, a8);
          if ( v33 != -1 )
          {
            break;
          }

          v29 = *(_DWORD *)(v8 + 12);
          ++v31;
          v30 += 5;
          if ( v29 <= v31 )
          {
            goto LABEL_xA05E;
          }
        }

        if ( v33 <= 0 )
        {
          ERR_put_error(13, 120, 58, (int)"tasn_dec.c", 336);
          ASN1_item_ex_free((void **)v9, v8);
          if ( !v30 )
          {
            goto LABEL_x9F0E;
          }

          v51 = v30;

LABEL_xA2F2:
          ERR_add_error_data(4, "Field=", v51[3], ", Type=", *(_DWORD *)(v8 + 24));
          return 0;
        }

        v29 = *(_DWORD *)(v8 + 12);

LABEL_xA05E:
        if ( v31 == v29 )
        {
          if ( !a7 )
          {
            ERR_put_error(13, 120, 143, (int)"tasn_dec.c", 348);
            goto LABEL_x9F06;
          }

          ASN1_item_ex_free((void **)v9, v8);
          return -1;
        }

        asn1_set_choice_selector(v9, v31, v8);
        *v10 = v61;
        if ( !v12 )
        {
          return 1;
        }

LABEL_xA07A:
        if ( v12(5, v9, v8, 0) )
        {
          return 1;
        }

LABEL_xA088:
        ERR_put_error(13, 120, 100, (int)"tasn_dec.c", 501);

LABEL_x9F06:
        ASN1_item_ex_free((void **)v9, v8);

LABEL_x9F0E:
        ERR_add_error_data(2, "Type=", *(_DWORD *)(v8 + 24));
        return 0;

      case 3:
        if ( !a7 )
        {
          goto LABEL_xA130;
        }

        if ( a5 == -1 )
        {
          v34 = *(_DWORD *)(v8 + 4);
        }
        else
        {
          v34 = a5;
        }

        v61 = *a2;
        v35 = asn1_check_tlen(nullptr, nullptr, nullptr, nullptr, nullptr, (int *)&v61, v57, v34, a6, 1, (int)a8);
        v15 = 263;
        if ( !v35 )
        {
          goto LABEL_xA118;
        }

        if ( v35 == -1 )
        {
          return -1;
        }

LABEL_xA130:
        if ( a5 == -1 )
        {
          v38 = (*(int (__fastcall **)(int *, char **, int))(v11 + 8))(v9, v10, v57);
        }
        else
        {
          v36 = *v10;
          v37 = **v10;
          if ( !v61 )
          {
            v15 = 286;
            goto LABEL_xA118;
          }

          v17 = (*(_DWORD *)(v8 + 4) | *v61 & 0x20) == 0;
          *v36 = *(_BYTE *)(v8 + 4) | *v61 & 0x20;
          v38 = (*(int (__fastcall **)(int *, char **, int))(v11 + 8))(v9, v10, v57);
          *v36 = v37;
        }

        if ( v38 )
        {
          return 1;
        }

        v15 = 301;

LABEL_xA118:
        ERR_put_error(13, 120, 58, (int)"tasn_dec.c", v15);
        goto LABEL_x9F06;

      case 4:
        return (*(int (__fastcall **)(int, char **, int, int, int, int, _DWORD, _BYTE *))(v11 + 16))(
                 result,
                 a2,
                 v57,
                 v8,
                 a5,
                 a6,
                 a7,
                 a8);

      case 5:
        v61 = *a2;
        v14 = asn1_check_tlen_constprop_1(nullptr, &v62, v58, nullptr, nullptr, (int *)&v61, v57, 1, (int)a8);
        v15 = 217;
        if ( !v14 )
        {
          goto LABEL_xA118;
        }

        if ( v58[0] )
        {
          if ( a7 )
          {
            return -1;
          }

          ERR_put_error(13, 120, 139, (int)"tasn_dec.c", 226);
        }
        else
        {
          if ( v62 <= 30 && (tag2bit[v62] & *(_DWORD *)(v8 + 4)) != 0 )
          {
            return asn1_d2i_ex_primitive((size_t **)v9, v10, v57, v8, v62, (unsigned __int8)v58[0], v58[0], a8);
          }

          if ( a7 )
          {
            return -1;
          }

          ERR_put_error(13, 120, 140, (int)"tasn_dec.c", 234);
        }

        goto LABEL_x9F06;

      default:
        return 0;
    }
  }

  return result;
}
