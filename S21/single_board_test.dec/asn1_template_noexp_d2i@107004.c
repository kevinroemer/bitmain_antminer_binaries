int __fastcall asn1_template_noexp_d2i(int result, void **a2, int a3, _DWORD *a4, unsigned __int8 a5, int a6, int a7)
{
  int *v7; // r8
  int v9; // r3
  char *v10; // r2
  int v11; // r1
  int v12; // r3
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r4
  int v17; // r0
  int v18; // r4
  unsigned int v19; // r0
  int v20; // r1
  int v21; // r4
  _DWORD *v22; // r11
  unsigned __int8 *v23; // r9
  int v24; // r6
  int v25; // r5
  bool v26; // zf
  int v27; // r3
  int v28; // r0
  char *v29; // r3
  int v30; // r4
  _DWORD *v31; // r10
  int v32; // r11
  int v33; // r0
  unsigned __int8 *v34; // r2
  int v35; // r0
  int choice_selector; // r0
  int v37; // r3
  _DWORD *v38; // r8
  int v39; // r10
  int v40; // r5
  int v41; // r0
  int v42; // r0
  int v43; // r7
  int v44; // r2
  int v45; // r4
  int v46; // r10
  _DWORD *v47; // r4
  int i; // r8
  int v49; // r3
  int v50; // r0
  int v51; // r10
  int field_ptr; // r0
  int (__fastcall *v53)(int, int *, int, _DWORD); // r3
  int v54; // r2
  int v55; // r0
  _DWORD *v56; // r5
  int v57; // r2
  int v58; // r1
  int v59; // r0
  int v60; // r0
  int v61; // r0
  int v62; // r8
  unsigned __int8 *v63; // r6
  int v64; // r0
  _DWORD *v65; // r0
  int v66; // r4
  int v67; // r0
  int v68; // r0
  int v69; // [sp+0h] [bp-74h]
  int (__fastcall *v70)(int, int *, int, _DWORD); // [sp+24h] [bp-50h]
  int *v71; // [sp+28h] [bp-4Ch]
  _DWORD *v73; // [sp+44h] [bp-30h]
  int v74; // [sp+4Ch] [bp-28h] BYREF
  char v75; // [sp+54h] [bp-20h] BYREF
  unsigned __int8 v76; // [sp+55h] [bp-1Fh] BYREF
  unsigned __int8 v77; // [sp+56h] [bp-1Eh] BYREF
  char v78; // [sp+57h] [bp-1Dh] BYREF
  int v79; // [sp+58h] [bp-1Ch] BYREF
  char *v80; // [sp+5Ch] [bp-18h] BYREF
  int v81; // [sp+60h] [bp-14h] BYREF
  int v82; // [sp+64h] [bp-10h] BYREF
  unsigned __int8 *v83; // [sp+68h] [bp-Ch] BYREF
  unsigned int v84; // [sp+6Ch] [bp-8h] BYREF

  v7 = (int *)result;
  v74 = a3;
  if ( !result )
  {
    return result;
  }

  v9 = *a4;
  v10 = (char *)*a2;
  v11 = v9 & 0xC0;
  if ( (v9 & 0x1000) != 0 )
  {
    v79 = result;
    v7 = &v79;
  }

  v80 = v10;
  if ( (v9 & 6) == 0 )
  {
    v26 = (v9 & 8) == 0;
    v27 = a4[4];
    if ( v26 )
    {
      v28 = asn1_item_embed_d2i(v7, &v80, v74, v27, -1, 0, a5, a6, a7);
      if ( !v28 )
      {
        v54 = 646;

LABEL_x7520:
        ERR_put_error(13, 131, 58, "crypto/asn1/tasn_dec.c", v54);
        return 0;
      }
    }
    else
    {
      v28 = asn1_item_embed_d2i(v7, &v80, v74, v27, a4[1], v11, a5, a6, a7);
      if ( !v28 )
      {
        v54 = 637;
        goto LABEL_x7520;
      }
    }

    if ( v28 != -1 )
    {
      goto LABEL_x7144;
    }

    return -1;
  }

  if ( (v9 & 8) != 0 )
  {
    v12 = a4[1];
  }
  else
  {
    v11 = 0;
    if ( (v9 & 2) != 0 )
    {
      v12 = 17;
    }
    else
    {
      v12 = 16;
    }
  }

  v13 = asn1_check_tlen(&v74, nullptr, nullptr, &v75, nullptr, (unsigned __int8 **)&v80, v74, v12, v11, a5, a6);
  v16 = v13;
  if ( !v13 )
  {
    v54 = 572;
    goto LABEL_x7520;
  }

  v17 = v13 + 1;
  if ( !v17 )
  {
    return v16;
  }

  v18 = *v7;
  if ( *v7 )
  {
    while ( OPENSSL_sk_num(v18, v14, v15) > 0 )
    {
      v19 = OPENSSL_sk_pop(v18);
      v20 = a4[4];
      v84 = v19;
      ASN1_item_ex_free(&v84, v20);
    }

    v68 = *v7;
  }
  else
  {
    v68 = OPENSSL_sk_new_null(v17);
    *v7 = v68;
  }

  if ( !v68 )
  {
    ERR_put_error(13, 131, 65, "crypto/asn1/tasn_dec.c", 591);
    return 0;
  }

  v21 = v74;
  if ( v74 <= 0 )
  {
    goto LABEL_x71EC;
  }

  v22 = a4;
  v71 = v7;
  while ( 2 )
  {
    v23 = (unsigned __int8 *)v80;
    if ( v21 != 1 && !*v80 && !v80[1] )
    {
      v29 = v80 + 2;
      v80 += 2;
      if ( v75 )
      {
        goto LABEL_x7146;
      }

      ERR_put_error(13, 131, 159, "crypto/asn1/tasn_dec.c", 603);
      return 0;
    }

    v24 = v22[4];
    v81 = 0;
    v82 = v21;
    v25 = *(_DWORD *)(v24 + 16);
    v83 = nullptr;
    if ( v25 )
    {
      v70 = *(int (__fastcall **)(int, int *, int, _DWORD))(v25 + 16);
    }
    else
    {
      v70 = nullptr;
    }

    if ( a7 + 1 > 30 )
    {
      v31 = v22;
      v32 = v24;
      ERR_put_error(13, 120, 201, "crypto/asn1/tasn_dec.c", 160);
      goto LABEL_x73E2;
    }

    switch ( *(_BYTE *)v24 )
    {
      case 0:
        if ( *(_DWORD *)(v24 + 8) )
        {
          v33 = asn1_template_ex_d2i(&v81, &v80);
        }
        else
        {
          v33 = asn1_d2i_ex_primitive(&v81, (void **)&v80, v21, v24, -1, 0, 0, a6);
        }

        goto LABEL_x71C0;

      case 1:
      case 6:
        v83 = (unsigned __int8 *)v80;
        v42 = asn1_check_tlen(&v82, nullptr, nullptr, &v77, &v78, &v83, v21, 16, 0, 0, a6);
        if ( !v42 )
        {
          v31 = v22;
          v57 = 309;
          v32 = v24;

LABEL_x7560:
          ERR_put_error(13, 120, 58, "crypto/asn1/tasn_dec.c", v57);
          goto LABEL_x73E2;
        }

        if ( v42 == -1 )
        {
          goto LABEL_x71C6;
        }

        if ( v25 && (*(_DWORD *)(v25 + 4) & 4) != 0 )
        {
          v43 = 1;
          v82 = v21 - (v83 - (unsigned __int8 *)v80);
        }
        else
        {
          v43 = v77;
        }

        if ( !v78 )
        {
          v31 = v22;
          v32 = v24;
          ERR_put_error(13, 120, 149, "crypto/asn1/tasn_dec.c", 321);
          goto LABEL_x73E2;
        }

        if ( !v81 && !ASN1_item_ex_new(&v81, v24) )
        {
          v31 = v22;
          v57 = 326;
          v32 = v24;
          goto LABEL_x7560;
        }

        if ( v70 && !v70(4, &v81, v24, 0) )
        {
          goto LABEL_x73C8;
        }

        v44 = *(_DWORD *)(v24 + 12);
        v45 = *(_DWORD *)(v24 + 8);
        if ( v44 <= 0 )
        {
          v46 = 0;
          goto LABEL_x7736;
        }

        v47 = (_DWORD *)(v45 + 80);
        for ( i = 0; i < v44; ++i )
        {
          v49 = *(v47 - 20);
          __pld(v47);
          if ( (v49 & 0x300) != 0 )
          {
            v50 = asn1_do_adb(&v81, v47 - 20, 0);
            v51 = v50;
            if ( v50 )
            {
              field_ptr = asn1_get_field_ptr(&v81, v50);
              asn1_template_free(field_ptr, v51);
            }

            v44 = *(_DWORD *)(v24 + 12);
          }

          v47 += 5;
        }

        v45 = *(_DWORD *)(v24 + 8);
        v46 = 0;
        if ( v44 <= 0 )
        {
          goto LABEL_x7736;
        }

        v73 = v22;
        v32 = v24;
        while ( 1 )
        {
          v60 = asn1_do_adb(&v81, v45, 1);
          v56 = (_DWORD *)v60;
          if ( !v60 )
          {
            v31 = v73;
            goto LABEL_x73E2;
          }

          v61 = asn1_get_field_ptr(&v81, v60);
          v62 = v61;
          if ( !v82 )
          {
            v24 = v32;
            v22 = v73;
            if ( !v77 )
            {
              goto LABEL_x7664;
            }

            goto LABEL_x7768;
          }

          v63 = v83;
          if ( v82 > 1 && !*v83 && !v83[1] )
          {
            break;
          }

          if ( v46 != *(_DWORD *)(v32 + 12) - 1 )
          {
            v58 = *v56 & 1;
          }

          v59 = asn1_template_ex_d2i(v61, &v83);
          if ( !v59 )
          {
            v31 = v73;

LABEL_x74D0:
            v69 = *(_DWORD *)(v32 + 24);
            ERR_add_error_data(4, "Field=", v56[3]);
            goto LABEL_x73F2;
          }

          if ( v59 == -1 )
          {
            asn1_template_free(v62, v56);
          }
          else
          {
            v82 -= v83 - v63;
          }

          ++v46;
          v45 += 20;
          if ( v46 >= *(_DWORD *)(v32 + 12) )
          {
            v24 = v32;
            v22 = v73;

LABEL_x7736:
            if ( !v77 )
            {
              goto LABEL_x7656;
            }

            if ( v82 > 1 && !*v83 && !v83[1] )
            {
              v83 += 2;
              goto LABEL_x7656;
            }

LABEL_x7768:
            v31 = v22;
            v32 = v24;
            ERR_put_error(13, 120, 137, "crypto/asn1/tasn_dec.c", 400);

LABEL_x73E2:
            ERR_add_error_data(2, "Type=", *(_DWORD *)(v32 + 24));

LABEL_x73F2:
            ERR_put_error(13, 131, 58, "crypto/asn1/tasn_dec.c", 615);
            goto LABEL_x7408;
          }
        }

        v24 = v32;
        v22 = v73;
        v83 += 2;
        if ( !v77 )
        {
          v31 = v73;
          v32 = v24;
          ERR_put_error(13, 120, 159, "crypto/asn1/tasn_dec.c", 360);
          goto LABEL_x73E2;
        }

        v77 = 0;
        v82 -= 2;

LABEL_x7656:
        if ( !v43 && v82 )
        {
          v31 = v22;
          v32 = v24;
          ERR_put_error(13, 120, 148, "crypto/asn1/tasn_dec.c", 405);
          goto LABEL_x73E2;
        }

LABEL_x7664:
        if ( *(_DWORD *)(v24 + 12) > v46 )
        {
          while ( 1 )
          {
            ++v46;
            v65 = (_DWORD *)asn1_do_adb(&v81, v45, 1);
            v45 += 20;
            v56 = v65;
            if ( !v65 )
            {
              v31 = v22;
              v32 = v24;
              goto LABEL_x73E2;
            }

            if ( (*v65 & 1) == 0 )
            {
              break;
            }

            v64 = asn1_get_field_ptr(&v81, v65);
            asn1_template_free(v64, v56);
            if ( v46 >= *(_DWORD *)(v24 + 12) )
            {
              goto LABEL_x76DE;
            }
          }

          v31 = v22;
          v32 = v24;
          ERR_put_error(13, 120, 121, "crypto/asn1/tasn_dec.c", 425);
          goto LABEL_x74D0;
        }

LABEL_x76DE:
        if ( !asn1_enc_save(&v81, v80, v83 - (unsigned __int8 *)v80, v24) )
        {
          goto LABEL_x73C8;
        }

        v53 = v70;
        if ( v70 )
        {
          goto LABEL_x73B6;
        }

LABEL_x76FC:
        v34 = v83;
        v80 = (char *)v83;

LABEL_x71C8:
        v35 = *v71;
        v74 -= v34 - v23;
        if ( !OPENSSL_sk_push(v35, v81) )
        {
          v31 = v22;
          ERR_put_error(13, 131, 65, "crypto/asn1/tasn_dec.c", 622);

LABEL_x7408:
          ASN1_item_free(v81, v31[4]);
          return 0;
        }

        v21 = v74;
        if ( v74 > 0 )
        {
          continue;
        }

LABEL_x71EC:
        if ( v75 )
        {
          ERR_put_error(13, 131, 137, "crypto/asn1/tasn_dec.c", 628);
          return 0;
        }

LABEL_x7144:
        v29 = v80;

LABEL_x7146:
        v16 = 1;
        *a2 = v29;
        return v16;

      case 2:
        if ( !v70 )
        {
          goto LABEL_x7542;
        }

        if ( !v70(4, &v81, v24, 0) )
        {
          goto LABEL_x73C8;
        }

        if ( v81 )
        {
          choice_selector = asn1_get_choice_selector(&v81, v24);
          v37 = *(_DWORD *)(v24 + 12);
          if ( choice_selector >= 0 && choice_selector < v37 )
          {
            v66 = *(_DWORD *)(v24 + 8) + 20 * choice_selector;
            v67 = asn1_get_field_ptr(&v81, v66);
            asn1_template_free(v67, v66);
            asn1_set_choice_selector(&v81, -1, v24);
            v37 = *(_DWORD *)(v24 + 12);
          }
        }
        else
        {
LABEL_x7542:
          if ( !ASN1_item_ex_new(&v81, v24) )
          {
            v31 = v22;
            v57 = 249;
            v32 = v24;
            goto LABEL_x7560;
          }

          v37 = *(_DWORD *)(v24 + 12);
        }

        v38 = *(_DWORD **)(v24 + 8);
        v39 = 0;
        v83 = (unsigned __int8 *)v80;
        if ( v37 <= 0 )
        {
          goto LABEL_x728A;
        }

        while ( 1 )
        {
          v40 = asn1_get_field_ptr(&v81, v38);
          v41 = asn1_template_ex_d2i(v40, &v83);
          if ( v41 != -1 )
          {
            break;
          }

          v37 = *(_DWORD *)(v24 + 12);
          ++v39;
          v38 += 5;
          if ( v39 >= v37 )
          {
            goto LABEL_x728A;
          }
        }

        if ( v41 > 0 )
        {
          v37 = *(_DWORD *)(v24 + 12);

LABEL_x728A:
          if ( v39 == v37 )
          {
            v31 = v22;
            v32 = v24;
            ERR_put_error(13, 120, 143, "crypto/asn1/tasn_dec.c", 284);
            goto LABEL_x73E2;
          }

          asn1_set_choice_selector(&v81, v39, v24);
          v53 = v70;
          if ( !v70 )
          {
            goto LABEL_x76FC;
          }

LABEL_x73B6:
          if ( v53(5, &v81, v24, 0) )
          {
            goto LABEL_x76FC;
          }

LABEL_x73C8:
          v31 = v22;
          v32 = v24;
          ERR_put_error(13, 120, 100, "crypto/asn1/tasn_dec.c", 441);
          goto LABEL_x73E2;
        }

        v31 = v22;
        v32 = v24;
        v55 = v40;
        v56 = v38;
        asn1_template_free(v55, v38);
        ERR_put_error(13, 120, 58, "crypto/asn1/tasn_dec.c", 272);
        if ( !v38 )
        {
          goto LABEL_x73E2;
        }

        goto LABEL_x74D0;

      case 4:
        v33 = (*(int (__fastcall **)(int *, char **, int, int, int, _DWORD, _DWORD, int))(v25 + 16))(
                &v81,
                &v80,
                v21,
                v24,
                -1,
                0,
                0,
                a6);
        goto LABEL_x71C0;

      case 5:
        v83 = (unsigned __int8 *)v80;
        if ( asn1_check_tlen_constprop_1(nullptr, &v84, &v76, nullptr, nullptr, &v83, v21, 1, a6) )
        {
          v30 = v76;
          if ( v76 )
          {
            v31 = v22;
            v32 = v24;
            ERR_put_error(13, 120, 139, "crypto/asn1/tasn_dec.c", 208);
          }
          else
          {
            if ( (ASN1_tag2bit(v84) & *(_DWORD *)(v24 + 4)) != 0 )
            {
              v33 = asn1_d2i_ex_primitive(&v81, (void **)&v80, v82, v24, v84, v30, v30, a6);

LABEL_x71C0:
              if ( v33 )
              {
LABEL_x71C6:
                v34 = (unsigned __int8 *)v80;
                goto LABEL_x71C8;
              }

LABEL_x7476:
              v31 = v22;
              goto LABEL_x73F2;
            }

            v31 = v22;
            v32 = v24;
            ERR_put_error(13, 120, 140, "crypto/asn1/tasn_dec.c", 217);
          }

          goto LABEL_x73E2;
        }

        v31 = v22;
        v57 = 199;
        v32 = v24;
        goto LABEL_x7560;

      default:
        goto LABEL_x7476;
    }
  }
}
