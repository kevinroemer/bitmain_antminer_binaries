int __fastcall asn1_item_print_ctx(_DWORD *a1, int *a2, int a3, unsigned __int8 *a4, __int64 a5, int a6, int *a7)
{
  _DWORD *v7; // r10
  int *v10; // r6
  int (__fastcall *v12)(int, int *, unsigned __int8 *, _DWORD *); // r11
  signed int v13; // r9
  int *v15; // r3
  bool v16; // zf
  int v17; // r0
  int *v18; // r10
  int v19; // r9
  char **v20; // r3
  _DWORD *field_ptr; // r0
  int choice_selector; // r0
  int (__fastcall *v23)(_DWORD *, int *, int, const char *, int *); // r5
  int v24; // r0
  const char *v25; // r1
  int v26; // r3
  int (__fastcall *v27)(_DWORD *, int *, unsigned __int8 *, int, int *); // r12
  int v28; // r3
  int *v29; // r10
  bool v30; // zf
  int v31; // r3
  int v32; // r5
  int v33; // r5
  char *v34; // r0
  char *v35; // r0
  char *v36; // r2
  const char *v37; // r5
  _BYTE *v38; // r6
  int v39; // r3
  const char *v40; // r2
  unsigned int v41; // r3
  int *v42; // r5
  _DWORD *v43; // r0
  int v44; // r0
  int *v45; // [sp+8h] [bp-6Ch]
  _DWORD v46[3]; // [sp+14h] [bp-60h] BYREF
  char v47[84]; // [sp+20h] [bp-54h] BYREF

  v7 = *((_DWORD **)a4 + 4);
  v10 = a2;
  v12 = (int (__fastcall *)(int, int *, unsigned __int8 *, _DWORD *))v7;
  if ( v7 )
  {
    v12 = (int (__fastcall *)(int, int *, unsigned __int8 *, _DWORD *))v7[4];
    if ( v12 )
    {
      v46[0] = a1;
      v46[1] = a3;
      v46[2] = a7;
    }
  }

  if ( *a2 )
  {
    switch ( *a4 )
    {
      case 0u:
        v15 = *((int **)a4 + 2);
        if ( !v15 )
        {
          goto LABEL_x2F36;
        }

        return asn1_template_print_ctx(a1, (_DWORD **)a2, a3, v15, a7) != 0;

      case 1u:
      case 6u:
        if ( !a6 && !asn1_print_fsname(a1, a3, a5, a7) )
        {
          return 0;
        }

        v16 = (_DWORD)a5 == 0;
        if ( !(_DWORD)a5 )
        {
          v16 = HIDWORD(a5) == 0;
        }

        if ( v16 )
        {
          goto LABEL_x2FAE;
        }

        if ( (*a7 & 2) != 0 )
        {
          if ( BIO_puts(a1, (int)" {\n") <= 0 )
          {
            return 0;
          }
        }

        else if ( BIO_puts(a1, (int)"\n") <= 0 )
        {
          return 0;
        }

LABEL_x2FAE:
        if ( v12 )
        {
          v17 = v12(8, v10, a4, v46);
          if ( !v17 )
          {
            return 0;
          }

          if ( v17 == 2 )
          {
            return 1;
          }
        }

        v18 = *((int **)a4 + 2);
        if ( *((int *)a4 + 3) <= 0 )
        {
          goto LABEL_x3016;
        }

        v19 = 0;
        while ( 1 )
        {
          ++v19;
          v20 = asn1_do_adb(v10, v18, (int *)1);
          if ( !v20 )
          {
            break;
          }

          v45 = (int *)v20;
          field_ptr = asn1_get_field_ptr(v10, v20);
          if ( !asn1_template_print_ctx(a1, (_DWORD **)field_ptr, a3 + 2, v45, a7) )
          {
            break;
          }

          v18 += 5;
          if ( *((_DWORD *)a4 + 3) <= v19 )
          {
LABEL_x3016:
            if ( (*a7 & 2) != 0 && BIO_printf((int)a1, "%*s}\n", a3, &value) < 0 )
            {
              return 0;
            }

            if ( !v12 )
            {
              return 1;
            }

            return v12(9, v10, a4, v46) != 0;
          }
        }

        return 0;

      case 2u:
        choice_selector = asn1_get_choice_selector(a2, (int)a4);
        if ( choice_selector < 0 || choice_selector >= *((_DWORD *)a4 + 3) )
        {
          return BIO_printf((int)a1, "ERROR: selector [%d] invalid\n", choice_selector) > 0;
        }

        v42 = (int *)(*((_DWORD *)a4 + 2) + 20 * choice_selector);
        v43 = asn1_get_field_ptr(v10, v42);
        return asn1_template_print_ctx(a1, (_DWORD **)v43, a3, v42, a7) != 0;

      case 4u:
        if ( a6 )
        {
          goto LABEL_x3066;
        }

        if ( !asn1_print_fsname(a1, a3, a5, a7) )
        {
          return 0;
        }

        v7 = *((_DWORD **)a4 + 4);

LABEL_x3066:
        if ( v7 )
        {
          v23 = (int (__fastcall *)(_DWORD *, int *, int, const char *, int *))v7[6];
          if ( v23 )
          {
            v24 = v23(a1, v10, a3, &value, a7);
            if ( !v24 )
            {
              return 0;
            }

            if ( v24 == 2 )
            {
              return BIO_puts(a1, (int)"\n") > 0;
            }

            return 1;
          }
        }

        if ( !HIDWORD(a5) )
        {
          return 1;
        }

        return BIO_printf((int)a1, ":EXTERNAL TYPE %s\n", (const char *)HIDWORD(a5)) > 0;

      case 5u:
LABEL_x2F36:
        v13 = a3;
        if ( a3 <= 20 )
        {
          goto LABEL_x30CC;
        }

        break;

      default:
        BIO_printf((int)a1, "Unprocessed type %d\n", *a4);
        return 0;
    }

    do
    {
      v13 -= 20;
      if ( BIO_write((int)a1, (int)spaces_16322, 20) != 20 )
      {
        return 0;
      }
    }
    while ( v13 > 20 );

LABEL_x30CC:
    if ( v13 != BIO_write((int)a1, (int)spaces_16322, v13) )
    {
      return 0;
    }

    v26 = *a7;
    if ( (*a7 & 0x100) != 0 )
    {
      if ( (v26 & 0x40) != 0 )
      {
        goto LABEL_x3130;
      }

      HIDWORD(a5) = 0;
    }

    else if ( (v26 & 0x40) != 0 )
    {
      if ( !HIDWORD(a5) )
      {
        goto LABEL_x3130;
      }

      goto LABEL_x3398;
    }

    if ( !a5 )
    {
      goto LABEL_x3130;
    }

    if ( (_DWORD)a5 )
    {
      if ( BIO_puts(a1, a5) <= 0 || HIDWORD(a5) && BIO_printf((int)a1, " (%s)", (const char *)HIDWORD(a5)) <= 0 )
      {
        return 0;
      }

      goto LABEL_x3120;
    }

    if ( !HIDWORD(a5) )
    {
      goto LABEL_x3120;
    }

LABEL_x3398:
    if ( BIO_puts(a1, SHIDWORD(a5)) <= 0 )
    {
      return 0;
    }

LABEL_x3120:
    if ( BIO_write((int)a1, (int)": ", 2) != 2 )
    {
      return 0;
    }

LABEL_x3130:
    if ( v7 )
    {
      v27 = (int (__fastcall *)(_DWORD *, int *, unsigned __int8 *, int, int *))v7[7];
      if ( v27 )
      {
        return v27(a1, v10, a4, a3, a7) != 0;
      }
    }

    v28 = *a4;
    v29 = (int *)*v10;
    v30 = v28 == 5;
    if ( v28 == 5 )
    {
      v28 = v29[1];
    }
    else
    {
      v13 = *((_DWORD *)a4 + 1);
    }

    if ( v30 )
    {
      v13 = v28 & 0xFFFFFEFF;
    }

    v31 = *a7;
    if ( v13 == -4 )
    {
      v10 = v29 + 1;
      v13 = *v29;
      v29 = (int *)v29[1];
      if ( (v31 & 0x10) != 0 )
      {
LABEL_x31FE:
        if ( v13 != 5 )
        {
          goto LABEL_x3206;
        }

        return BIO_puts(a1, (int)"NULL\n") > 0;
      }
    }
    else
    {
      v25 = (const char *)(v31 << 28);
      if ( (v31 & 8) == 0 )
      {
        goto LABEL_x31FE;
      }
    }

    v44 = ASN1_tag2str(v13);
    v25 = (const char *)v44;
    if ( v13 != 5 )
    {
      if ( v44 && (BIO_puts(a1, v44) <= 0 || BIO_puts(a1, (int)&word_2205A8) <= 0) )
      {
        return 0;
      }

LABEL_x3206:
      switch ( v13 )
      {
        case -3:
        case 16:
        case 17:
          return BIO_puts(a1, (int)"\n") > 0 && ASN1_parse_dump(a1, v29[2], *v29, a3, 0) > 0;

        case 1:
          v39 = *v10;
          v40 = (const char *)(*v10 + 1);
          if ( *v10 == -1 )
          {
            v39 = *((_DWORD *)a4 + 5);
          }

          v41 = v39 + 1;
          if ( v41 > 1 )
          {
            v25 = "TRUE";
          }
          else
          {
            v40 = "LH\"";
          }

          if ( v41 <= 1 )
          {
            v25 = *(const char **)&v40[4 * v41];
          }

          v32 = BIO_puts(a1, (int)v25) > 0;
          return v32 && BIO_puts(a1, (int)"\n") > 0;

        case 2:
        case 10:
          v38 = i2s_ASN1_INTEGER(0, (int)v29);
          v32 = BIO_puts(a1, (int)v38) > 0;
          CRYPTO_free(v38);
          return v32 && BIO_puts(a1, (int)"\n") > 0;

        case 3:
        case 4:
          if ( v29[1] == 3 )
          {
            if ( BIO_printf((int)a1, " (%ld unused bits)\n", v29[3] & 7) <= 0 )
            {
              return 0;
            }
          }

          else if ( BIO_puts(a1, (int)"\n") <= 0 )
          {
            return 0;
          }

          return *v29 <= 0 || BIO_dump_indent((int)a1, (unsigned __int8 *)v29[2], *v29, a3 + 2) > 0;

        case 6:
          v33 = *v10;
          v34 = OBJ_obj2nid(*v10);
          v35 = OBJ_nid2ln((unsigned int)v34);
          v36 = (char *)v33;
          if ( v35 )
          {
            v37 = v35;
          }
          else
          {
            v37 = &value;
          }

          OBJ_obj2txt(v47, 80, v36, 1);
          v32 = BIO_printf((int)a1, "%s (%s)", v37, v47) > 0;
          return v32 && BIO_puts(a1, (int)"\n") > 0;

        case 23:
          v32 = ASN1_UTCTIME_print((int)a1, v29);
          return v32 && BIO_puts(a1, (int)"\n") > 0;

        case 24:
          v32 = ASN1_GENERALIZEDTIME_print((int)a1, v29);
          return v32 && BIO_puts(a1, (int)"\n") > 0;

        default:
          v32 = ASN1_STRING_print_ex((int)a1, (int)v29, a7[4]);
          return v32 && BIO_puts(a1, (int)"\n") > 0;
      }
    }

    return BIO_puts(a1, (int)"NULL\n") > 0;
  }

  if ( (*a7 & 1) != 0 )
  {
    if ( a6 || asn1_print_fsname(a1, a3, a5, a7) )
    {
      return BIO_puts(a1, (int)"<ABSENT>\n") > 0;
    }

    return 0;
  }

  return 1;
}
