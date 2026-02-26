unsigned int *__fastcall asn1_str2type(int *a1, int a2, unsigned int a3)
{
  unsigned int *v6; // r4
  signed int *v7; // r0
  int *v8; // r0
  unsigned int *v10; // r0
  int *v11; // r0
  signed int *v12; // r0
  bool v13; // zf
  char **v14; // r0
  int v15; // r7
  int v16; // r0
  int v17; // r3
  _BYTE *v18; // r0
  _DWORD *v19; // r3
  int v20; // r2
  int v21; // [sp+8h] [bp-14h] BYREF
  _DWORD v22[4]; // [sp+Ch] [bp-10h] BYREF

  v6 = (unsigned int *)ASN1_TYPE_new();
  if ( !v6 )
  {
    ERR_put_error(13, 179, 65, (int)"asn1_gen.c", 649);
    return v6;
  }

  if ( !a1 )
  {
    a1 = (int *)&value;
  }

  switch ( a3 )
  {
    case 1u:
      if ( a2 != 1 )
      {
        ERR_put_error(13, 179, 190, (int)"asn1_gen.c", 667);
        goto LABEL_x3DD8;
      }

      v22[2] = a1;
      v22[1] = 0;
      v22[0] = 0;
      if ( X509V3_get_value_bool((int)v22, v6 + 1) )
      {
        goto LABEL_x3DB4;
      }

      ERR_put_error(13, 179, 176, (int)"asn1_gen.c", 674);
      goto LABEL_x3DCE;

    case 2u:
    case 10u:
      if ( a2 != 1 )
      {
        ERR_put_error(13, 179, 185, (int)"asn1_gen.c", 682);
        goto LABEL_x3DD8;
      }

      v11 = s2i_ASN1_INTEGER(0, a1);
      v6[1] = (unsigned int)v11;
      if ( v11 )
      {
        goto LABEL_x3DB4;
      }

      ERR_put_error(13, 179, 180, (int)"asn1_gen.c", 686);
      goto LABEL_x3DCE;

    case 3u:
    case 4u:
      v12 = ASN1_STRING_new();
      v6[1] = (unsigned int)v12;
      if ( !v12 )
      {
        ERR_put_error(13, 179, 65, (int)"asn1_gen.c", 756);
        goto LABEL_x3DD8;
      }

      if ( a2 == 3 )
      {
        v18 = string_to_hex((const char *)a1, &v21);
        if ( !v18 )
        {
          ERR_put_error(13, 179, 178, (int)"asn1_gen.c", 763);
          goto LABEL_x3DCE;
        }

        v19 = (_DWORD *)v6[1];
        v20 = v21;
        v19[2] = v18;
        *v19 = v20;
        v19[1] = a3;
      }
      else
      {
        if ( a2 != 1 )
        {
          v13 = a3 == 3;
          if ( a3 == 3 )
          {
            v13 = a2 == 4;
          }

          if ( !v13 )
          {
            ERR_put_error(13, 179, 175, (int)"asn1_gen.c", 783);
            goto LABEL_x3DD8;
          }

          if ( !CONF_parse_list((char *)a1, 44, 1, (int (__fastcall *)(char *, int, int))bitstr_cb, (int)v12) )
          {
            ERR_put_error(13, 179, 188, (int)"asn1_gen.c", 777);
            goto LABEL_x3DCE;
          }

LABEL_x3DB4:
          *v6 = a3;
          return v6;
        }

        ASN1_STRING_set(v12, (char *)a1, -1);
      }

      if ( a3 == 3 )
      {
        *(_DWORD *)(v6[1] + 12) = *(_DWORD *)(v6[1] + 12) & 0xFFFFFFF0 | 8;
      }

      goto LABEL_x3DB4;

    case 5u:
      if ( !*(_BYTE *)a1 )
      {
        goto LABEL_x3DB4;
      }

      ERR_put_error(13, 179, 182, (int)"asn1_gen.c", 660);
      goto LABEL_x3DD8;

    case 6u:
      if ( a2 != 1 )
      {
        ERR_put_error(13, 179, 191, (int)"asn1_gen.c", 693);
        goto LABEL_x3DD8;
      }

      v14 = OBJ_txt2obj((char *)a1, 0);
      v6[1] = (unsigned int)v14;
      if ( v14 )
      {
        goto LABEL_x3DB4;
      }

      ERR_put_error(13, 179, 183, (int)"asn1_gen.c", 697);
      goto LABEL_x3DCE;

    case 12u:
    case 18u:
    case 19u:
    case 20u:
    case 22u:
    case 26u:
    case 27u:
    case 28u:
    case 30u:
      if ( a2 == 1 )
      {
        v15 = 4097;
      }
      else
      {
        if ( a2 != 2 )
        {
          ERR_put_error(13, 179, 177, (int)"asn1_gen.c", 739);
          goto LABEL_x3DD8;
        }

        v15 = 4096;
      }

      v16 = ASN1_tag2bit(a3);
      if ( ASN1_mbstring_copy(v6 + 1, a1, -1, v15, v16) > 0 )
      {
        goto LABEL_x3DB4;
      }

      v17 = 745;
      goto LABEL_x3ED4;

    case 23u:
    case 24u:
      if ( a2 == 1 )
      {
        v7 = ASN1_STRING_new();
        v6[1] = (unsigned int)v7;
        if ( v7 )
        {
          if ( ASN1_STRING_set(v7, (char *)a1, -1) )
          {
            v8 = (int *)v6[1];
            v8[1] = a3;
            if ( ASN1_TIME_check(v8) )
            {
              goto LABEL_x3DB4;
            }

            ERR_put_error(13, 179, 184, (int)"asn1_gen.c", 718);
            goto LABEL_x3DCE;
          }

          v17 = 713;
        }
        else
        {
          v17 = 709;
        }

LABEL_x3ED4:
        ERR_put_error(13, 179, 65, (int)"asn1_gen.c", v17);

LABEL_x3DCE:
        ERR_add_error_data(2, "string=", a1);
        goto LABEL_x3DD8;
      }

      ERR_put_error(13, 179, 193, (int)"asn1_gen.c", 705);

LABEL_x3DD8:
      v10 = v6;
      v6 = nullptr;
      ASN1_TYPE_free(v10);
      return v6;

    default:
      ERR_put_error(13, 179, 196, (int)"asn1_gen.c", 796);
      goto LABEL_x3DCE;
  }
}
