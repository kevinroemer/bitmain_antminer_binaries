int __fastcall OCSP_RESPONSE_print(_DWORD *a1, _DWORD *a2, int a3)
{
  int *v6; // r5
  _DWORD *v7; // r4
  int v8; // r0
  const char *v9; // r2
  int v10; // r5
  int **v11; // r4
  int **v13; // r0
  int *v14; // r6
  int v15; // r0
  _DWORD *v16; // r1
  signed int i; // r7
  int v18; // r10
  int *v19; // r5
  int v20; // r3
  _DWORD *v21; // r3
  const char *v22; // r2
  int v23; // r5
  int v24; // r0
  int v25; // r0
  _DWORD *v26; // r2
  const char *v27; // r2
  int v28; // r0
  int v29; // r0

  v6 = (int *)a2[1];
  if ( BIO_puts(a1, (int)"OCSP Response Data:\n") <= 0 )
  {
    goto LABEL_x3790;
  }

  v7 = &rstat_tbl_16206;
  v8 = ASN1_ENUMERATED_get(*a2);
  while ( v8 != *v7 )
  {
    v7 += 2;
    if ( v7 >= &cstat_tbl_16210 )
    {
      v9 = "(UNKNOWN)";
      goto LABEL_x3750;
    }
  }

  v9 = (const char *)v7[1];

LABEL_x3750:
  if ( BIO_printf((int)a1, "    OCSP Response Status: %s (0x%lx)\n", v9, v8) <= 0 )
  {
    goto LABEL_x3790;
  }

  if ( !v6 )
  {
    return 1;
  }

  if ( BIO_puts(a1, (int)"    Response Type: ") <= 0 || i2a_ASN1_OBJECT((int)a1, *v6) <= 0 )
  {
    goto LABEL_x3790;
  }

  if ( OBJ_obj2nid(*v6) != (char *)365 )
  {
    BIO_puts(a1, (int)" (unknown response type)\n");
    return 1;
  }

  ASN1_STRING_length(v6[1]);
  v13 = (int **)OCSP_response_get1_basic((int)a2);
  v11 = v13;
  if ( !v13 )
  {
LABEL_x3790:
    v11 = nullptr;
    v10 = 0;
    goto LABEL_x3794;
  }

  v14 = *v13;
  v15 = ASN1_INTEGER_get(**v13);
  if ( BIO_printf((int)a1, "\n    Version: %lu (0x%lx)\n", v15 + 1, v15) <= 0 )
  {
    goto LABEL_x380C;
  }

  if ( BIO_puts(a1, (int)"    Responder Id: ") <= 0 )
  {
    goto LABEL_x380C;
  }

  v16 = (_DWORD *)v14[1];
  if ( *v16 )
  {
    if ( *v16 == 1 )
    {
      i2a_ASN1_STRING(a1, v16[1], 4);
    }
  }
  else
  {
    X509_NAME_print_ex((int)a1, v16[1], 0, (int)&unk_82031F);
  }

  if ( BIO_printf((int)a1, "\n    Produced At: ") <= 0
    || !ASN1_GENERALIZEDTIME_print((int)a1, (int *)v14[2])
    || BIO_printf((int)a1, "\n    Responses:\n") <= 0 )
  {
    goto LABEL_x380C;
  }

  for ( i = 0; i < sk_num(v14[3]); ++i )
  {
    if ( !sk_value((_DWORD *)v14[3], i) )
    {
      continue;
    }

    v18 = sk_value((_DWORD *)v14[3], i);
    if ( ocsp_certid_print((int)a1, *(_DWORD *)v18, 4) <= 0 )
    {
      goto LABEL_x380C;
    }

    v19 = *(int **)(v18 + 4);
    v20 = *v19;
    if ( !*v19 )
    {
      v21 = &cstat_tbl_16210;
      goto LABEL_x395E;
    }

    if ( v20 == 1 )
    {
      v21 = &unk_168EC8;
      goto LABEL_x395E;
    }

    if ( v20 == 2 )
    {
      v21 = &unk_168ED0;

LABEL_x395E:
      v22 = (const char *)v21[1];
      goto LABEL_x38E8;
    }

    v22 = "(UNKNOWN)";

LABEL_x38E8:
    if ( BIO_printf((int)a1, "    Cert Status: %s", v22) <= 0 )
    {
      goto LABEL_x380C;
    }

    if ( *v19 != 1 )
    {
      goto LABEL_x3832;
    }

    v23 = v19[1];
    if ( BIO_printf((int)a1, "\n    Revocation Time: ") <= 0 || !ASN1_GENERALIZEDTIME_print((int)a1, *(int **)v23) )
    {
      goto LABEL_x380C;
    }

    v24 = *(_DWORD *)(v23 + 4);
    if ( !v24 )
    {
      goto LABEL_x3832;
    }

    v25 = ASN1_ENUMERATED_get(v24);
    if ( v25 )
    {
      switch ( v25 )
      {
        case 1:
          v26 = &unk_168EE0;
          break;

        case 2:
          v26 = &unk_168EE8;
          break;

        case 3:
          v26 = &unk_168EF0;
          break;

        case 4:
          v26 = &unk_168EF8;
          break;

        case 5:
          v26 = &unk_168F00;
          break;

        case 6:
          v26 = &unk_168F08;
          break;

        case 8:
          v26 = &unk_168F10;
          break;

        default:
          v27 = "(UNKNOWN)";
          goto LABEL_x394C;
      }
    }
    else
    {
      v26 = &reason_tbl_16214;
    }

    v27 = (const char *)v26[1];

LABEL_x394C:
    if ( BIO_printf((int)a1, "\n    Revocation Reason: %s (0x%lx)", v27, v25) <= 0 )
    {
      goto LABEL_x380C;
    }

LABEL_x3832:
    if ( BIO_printf((int)a1, "\n    This Update: ") <= 0
      || !ASN1_GENERALIZEDTIME_print((int)a1, *(int **)(v18 + 8))
      || *(_DWORD *)(v18 + 12)
      && (BIO_printf((int)a1, "\n    Next Update: ") <= 0 || !ASN1_GENERALIZEDTIME_print((int)a1, *(int **)(v18 + 12)))
      || BIO_write((int)a1, (int)"\n", 1) <= 0
      || !X509V3_extensions_print(a1, "Response Single Extensions", *(_DWORD **)(v18 + 16), a3, 8)
      || BIO_write((int)a1, (int)"\n", 1) <= 0 )
    {
      goto LABEL_x380C;
    }
  }

  if ( !X509V3_extensions_print(a1, "Response Extensions", (_DWORD *)v14[4], a3, 4) )
  {
LABEL_x380C:
    v10 = 0;
    goto LABEL_x3794;
  }

  v10 = 0;
  if ( X509_signature_print(a1, v11[1], v11[2]) > 0 )
  {
    while ( v10 < sk_num((int)v11[3]) )
    {
      v28 = sk_value(v11[3], v10);
      X509_print(a1, v28);
      v29 = sk_value(v11[3], v10++);
      PEM_write_bio_X509((int)a1, v29);
    }

    v10 = 1;
  }

LABEL_x3794:
  OCSP_BASICRESP_free(v11);
  return v10;
}
