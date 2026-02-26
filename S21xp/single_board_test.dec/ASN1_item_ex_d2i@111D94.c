int __fastcall ASN1_item_ex_d2i(
        int *a1,
        void **a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        unsigned __int8 a7,
        int a8)
{
  int v8; // r4
  int v10; // r8
  void **v12; // r9
  int (__fastcall *v13)(int, int *, int, _DWORD); // r10
  int v14; // r3
  int v15; // r2
  int v16; // r6
  int *v18; // r3
  bool v19; // zf
  int v20; // r0
  int v21; // r2
  int v22; // r7
  int v23; // r8
  _DWORD *v24; // r7
  int i; // r6
  int v26; // r3
  int v27; // r0
  int v28; // r8
  int field_ptr; // r0
  int choice_selector; // r0
  int v31; // r3
  int *v32; // r6
  int v33; // r11
  int v34; // r8
  int v35; // r0
  int v36; // r2
  int v37; // r2
  int v38; // r10
  int v39; // r1
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r9
  char *v44; // r4
  int v45; // r6
  int v46; // r0
  int *v47; // r0
  int v48; // r6
  int v49; // r0
  int v50; // [sp+0h] [bp-44h]
  int v51; // [sp+24h] [bp-20h]
  int (__fastcall *v52)(int, int *, int, _DWORD); // [sp+28h] [bp-1Ch]
  void **v53; // [sp+2Ch] [bp-18h]
  unsigned __int8 v54; // [sp+31h] [bp-13h] BYREF
  unsigned __int8 v55; // [sp+32h] [bp-12h] BYREF
  char v56; // [sp+33h] [bp-11h] BYREF
  int v57; // [sp+34h] [bp-10h] BYREF
  char *v58; // [sp+38h] [bp-Ch] BYREF
  unsigned int v59; // [sp+3Ch] [bp-8h] BYREF

  v8 = (int)a4;
  v57 = a3;
  v10 = *((_DWORD *)a4 + 4);
  v58 = nullptr;
  if ( !a1 )
  {
    v16 = 0;
    goto LABEL_x1E08;
  }

  v12 = a2;
  v13 = (int (__fastcall *)(int, int *, int, _DWORD))v10;
  if ( v10 )
  {
    v13 = *(int (__fastcall **)(int, int *, int, _DWORD))(v10 + 16);
  }

  v14 = *a4;
  switch ( *(_BYTE *)v8 )
  {
    case 0:
      v18 = *(int **)(v8 + 8);
      if ( v18 )
      {
        v19 = a7 == 0;
        if ( !a7 )
        {
          v19 = a5 == -1;
        }

        if ( !v19 )
        {
          ERR_put_error(13, 120, 170, "crypto/asn1/tasn_dec.c", 175);
          goto LABEL_x1DF8;
        }

        v16 = asn1_template_ex_d2i((int)a1, a2, a3, v18, 0, a8, 1);
      }
      else
      {
        v16 = asn1_d2i_ex_primitive(a1, a2, a3, v8, a5, a6, a7, a8);
      }

      goto LABEL_x1F52;

    case 1:
    case 6:
      v58 = (char *)*a2;
      if ( a5 == -1 )
      {
        a6 = 0;
        a5 = 16;
      }

      v20 = asn1_check_tlen(&v57, nullptr, nullptr, &v55, &v56, (unsigned __int8 **)&v58, a3, a5, a6, a7, a8);
      if ( !v20 )
      {
        v36 = 309;
        goto LABEL_x2026;
      }

      if ( v20 == -1 )
      {
        goto LABEL_x2372;
      }

      if ( v10 && (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        v51 = 1;
        v57 = a3 - (v58 - (_BYTE *)*v12);
      }
      else
      {
        v51 = v55;
      }

      if ( !v56 )
      {
        ERR_put_error(13, 120, 149, "crypto/asn1/tasn_dec.c", 321);
        goto LABEL_x1DF8;
      }

      if ( !*a1 && !ASN1_item_ex_new(a1, v8) )
      {
        v36 = 326;
        goto LABEL_x2026;
      }

      if ( v13 && !v13(4, a1, v8, 0) )
      {
        goto LABEL_x206E;
      }

      v21 = *(_DWORD *)(v8 + 12);
      v22 = *(_DWORD *)(v8 + 8);
      if ( v21 <= 0 )
      {
        v23 = 0;
        goto LABEL_x2280;
      }

      v24 = (_DWORD *)(v22 + 80);
      for ( i = 0; i < v21; ++i )
      {
        v26 = *(v24 - 20);
        __pld(v24);
        if ( (v26 & 0x300) != 0 )
        {
          v27 = asn1_do_adb(a1, v24 - 20, 0);
          v28 = v27;
          if ( v27 )
          {
            field_ptr = asn1_get_field_ptr(a1, v27);
            asn1_template_free(field_ptr, v28);
          }

          v21 = *(_DWORD *)(v8 + 12);
        }

        v24 += 5;
      }

      v22 = *(_DWORD *)(v8 + 8);
      v23 = 0;
      if ( v21 <= 0 )
      {
        goto LABEL_x2280;
      }

      v52 = v13;
      v38 = v8;
      v53 = v12;
      break;

    case 2:
      if ( a5 != -1 )
      {
        v15 = 233;
        goto LABEL_x1DEC;
      }

      if ( v13 && !v13(4, a1, v8, 0) )
      {
        goto LABEL_x206E;
      }

      if ( *a1 )
      {
        choice_selector = asn1_get_choice_selector(a1, v8);
        v31 = *(_DWORD *)(v8 + 12);
        if ( choice_selector >= 0 && choice_selector < v31 )
        {
          v48 = *(_DWORD *)(v8 + 8) + 20 * choice_selector;
          v49 = asn1_get_field_ptr(a1, v48);
          asn1_template_free(v49, v48);
          asn1_set_choice_selector(a1, -1, v8);
          v31 = *(_DWORD *)(v8 + 12);
        }
      }
      else
      {
        if ( !ASN1_item_ex_new(a1, v8) )
        {
          v36 = 249;
          goto LABEL_x2026;
        }

        v31 = *(_DWORD *)(v8 + 12);
      }

      v32 = *(int **)(v8 + 8);
      v33 = 0;
      v58 = (char *)*v12;
      if ( v31 <= 0 )
      {
        goto LABEL_x1FDC;
      }

      while ( 1 )
      {
        v34 = asn1_get_field_ptr(a1, v32);
        v35 = asn1_template_ex_d2i(v34, (void **)&v58, v57, v32, 1u, a8, 1);
        if ( v35 != -1 )
        {
          break;
        }

        v31 = *(_DWORD *)(v8 + 12);
        ++v33;
        v32 += 5;
        if ( v33 >= v31 )
        {
          goto LABEL_x1FDC;
        }
      }

      if ( v35 > 0 )
      {
        v31 = *(_DWORD *)(v8 + 12);

LABEL_x1FDC:
        if ( v33 != v31 )
        {
          asn1_set_choice_selector(a1, v33, v8);
          if ( !v13 )
          {
            goto LABEL_x2254;
          }

          goto LABEL_x2244;
        }

        if ( !a7 )
        {
          ERR_put_error(13, 120, 143, "crypto/asn1/tasn_dec.c", 284);
          goto LABEL_x1DF8;
        }

        ASN1_item_ex_free(a1, v8);

LABEL_x2372:
        v16 = -1;
        goto LABEL_x1E08;
      }

      asn1_template_free(v34, v32);
      ERR_put_error(13, 120, 58, "crypto/asn1/tasn_dec.c", 272);
      if ( !v32 )
      {
        goto LABEL_x1DF8;
      }

      goto LABEL_x2056;

    case 4:
      v16 = (*(int (__fastcall **)(int *, void **, int, int, int, int, _DWORD, int))(v10 + 16))(
              a1,
              a2,
              a3,
              v8,
              a5,
              a6,
              a7,
              a8);
      goto LABEL_x1F52;

    case 5:
      if ( a5 != -1 )
      {
        v15 = 190;

LABEL_x1DEC:
        ERR_put_error(13, 120, 230, "crypto/asn1/tasn_dec.c", v15);
        goto LABEL_x1DF8;
      }

      v58 = (char *)*a2;
      if ( !asn1_check_tlen_constprop_1(nullptr, &v59, &v54, nullptr, nullptr, (unsigned __int8 **)&v58, a3, 1, a8) )
      {
        v36 = 199;

LABEL_x2026:
        ERR_put_error(13, 120, 58, "crypto/asn1/tasn_dec.c", v36);
        goto LABEL_x1DF8;
      }

      v45 = v54;
      if ( v54 )
      {
        if ( a7 )
        {
          goto LABEL_x2372;
        }

        ERR_put_error(13, 120, 139, "crypto/asn1/tasn_dec.c", 208);
      }
      else
      {
        if ( (ASN1_tag2bit(v59) & *(_DWORD *)(v8 + 4)) != 0 )
        {
          v16 = asn1_d2i_ex_primitive(a1, v12, v57, v8, v59, v45, v45, a8);

LABEL_x1F52:
          if ( v16 > 0 )
          {
            return v16;
          }

          goto LABEL_x1E08;
        }

        if ( a7 )
        {
          goto LABEL_x2372;
        }

        ERR_put_error(13, 120, 140, "crypto/asn1/tasn_dec.c", 217);
      }

      goto LABEL_x1DF8;

    default:
      v16 = 0;
      goto LABEL_x1E08;
  }

  while ( 1 )
  {
    v41 = asn1_do_adb(a1, v22, 1);
    v32 = (int *)v41;
    if ( !v41 )
    {
      v8 = v38;
      goto LABEL_x1DF8;
    }

    v42 = asn1_get_field_ptr(a1, v41);
    v43 = v42;
    if ( !v57 )
    {
      v8 = v38;
      v12 = v53;
      v13 = v52;
      if ( !v55 )
      {
        goto LABEL_x21CC;
      }

      goto LABEL_x22B0;
    }

    v44 = v58;
    if ( v57 > 1 && !*v58 && !v58[1] )
    {
      break;
    }

    if ( v23 == *(_DWORD *)(v38 + 12) - 1 )
    {
      LOBYTE(v39) = 0;
    }
    else
    {
      v39 = *v32 & 1;
    }

    v40 = asn1_template_ex_d2i(v42, (void **)&v58, v57, v32, v39, a8, 1);
    if ( !v40 )
    {
      v8 = v38;

LABEL_x2056:
      v37 = v32[3];
      v16 = 0;
      v50 = *(_DWORD *)(v8 + 24);
      ERR_add_error_data(4, "Field=", v37);
      goto LABEL_x1E08;
    }

    if ( v40 == -1 )
    {
      asn1_template_free(v43, v32);
    }
    else
    {
      v57 -= v58 - v44;
    }

    ++v23;
    v22 += 20;
    if ( v23 >= *(_DWORD *)(v38 + 12) )
    {
      v8 = v38;
      v12 = v53;
      v13 = v52;

LABEL_x2280:
      if ( !v55 )
      {
        goto LABEL_x21C0;
      }

      if ( v57 > 1 && !*v58 && !v58[1] )
      {
        v58 += 2;
        goto LABEL_x21C0;
      }

LABEL_x22B0:
      ERR_put_error(13, 120, 137, "crypto/asn1/tasn_dec.c", 400);
      goto LABEL_x1DF8;
    }
  }

  v8 = v38;
  v12 = v53;
  v13 = v52;
  v58 += 2;
  if ( v55 )
  {
    v55 = 0;
    v57 -= 2;

LABEL_x21C0:
    if ( !v51 && v57 )
    {
      ERR_put_error(13, 120, 148, "crypto/asn1/tasn_dec.c", 405);
    }
    else
    {
LABEL_x21CC:
      while ( v23 < *(_DWORD *)(v8 + 12) )
      {
        ++v23;
        v47 = (int *)asn1_do_adb(a1, v22, 1);
        v22 += 20;
        v32 = v47;
        if ( !v47 )
        {
          goto LABEL_x1DF8;
        }

        if ( (*v47 & 1) == 0 )
        {
          ERR_put_error(13, 120, 121, "crypto/asn1/tasn_dec.c", 425);
          goto LABEL_x2056;
        }

        v46 = asn1_get_field_ptr(a1, v47);
        asn1_template_free(v46, v32);
      }

      if ( asn1_enc_save(a1, *v12, v58 - (_BYTE *)*v12, v8) )
      {
        if ( !v13 )
        {
LABEL_x2254:
          v16 = 1;
          *v12 = v58;
          return v16;
        }

LABEL_x2244:
        if ( v13(5, a1, v8, 0) )
        {
          goto LABEL_x2254;
        }
      }

LABEL_x206E:
      ERR_put_error(13, 120, 100, "crypto/asn1/tasn_dec.c", 441);
    }
  }
  else
  {
    ERR_put_error(13, 120, 159, "crypto/asn1/tasn_dec.c", 360);
  }

LABEL_x1DF8:
  v16 = 0;
  ERR_add_error_data(2, "Type=", *(_DWORD *)(v8 + 24));

LABEL_x1E08:
  ASN1_item_ex_free(a1, v8);
  return v16;
}
