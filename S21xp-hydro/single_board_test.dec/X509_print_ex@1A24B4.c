bool __fastcall X509_print_ex(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r2
  int v7; // r7
  int v8; // r10
  int *v10; // r9
  int v12; // r11
  int v13; // r6
  int v15; // r0
  int *serialNumber; // r0
  int *v17; // r12
  const char *v18; // r2
  int v19; // r0
  int v20; // r3
  char *v21; // r1
  int v22; // r0
  int issuer_name; // r0
  int *v24; // r3
  int v25; // r11
  int v26; // r10
  int v27; // lr
  unsigned int *pubkey; // r7
  int *v29; // r1
  int v30; // r3
  int subject_name; // r0
  _BOOL4 v32; // r0
  int *v33; // r1
  int v34; // r3
  _BOOL4 v35; // r0
  int *v36; // r3
  int v37; // r11
  int v38; // r10
  int v39; // r6
  int v40; // lr
  int *v41; // [sp+Ch] [bp-8h]
  int *v42; // [sp+Ch] [bp-8h]

  v5 = a3 & 0xF0000;
  if ( v5 == 262144 )
  {
    v7 = 12;
  }
  else
  {
    v7 = 0;
  }

  if ( v5 == 262144 )
  {
    v8 = 10;
  }
  else
  {
    v8 = 32;
  }

  if ( !a3 )
  {
    v7 = 16;
  }

  v10 = *(int **)a2;
  if ( (a4 & 1) == 0
    && (BIO_write((int)a1, (int)"Certificate:\n", 13) <= 0 || BIO_write((int)a1, (int)"    Data:\n", 10) <= 0) )
  {
    return 0;
  }

  if ( (a4 & 2) != 0 )
  {
    v12 = a4 & 4;
    if ( (a4 & 4) != 0 )
    {
      goto LABEL_x24F4;
    }
  }
  else
  {
    v15 = ASN1_INTEGER_get(**(_DWORD **)a2);
    if ( BIO_printf((int)a1, "%8sVersion: %lu (0x%lx)\n", &value, v15 + 1, v15) <= 0 )
    {
      return 0;
    }

    v12 = a4 & 4;
    if ( (a4 & 4) != 0 )
    {
      goto LABEL_x24F4;
    }
  }

  if ( BIO_write((int)a1, (int)"        Serial Number:", 22) <= 0 )
  {
    return 0;
  }

  serialNumber = (int *)X509_get_serialNumber(a2);
  v17 = serialNumber;
  if ( *serialNumber > 4 )
  {
    v18 = &value;
    v19 = (int)a1;
    v20 = (int)" (Negative)";
    v21 = "\n%12s%s";
    if ( v17[1] != 258 )
    {
      v20 = (int)&value;
    }

    while ( 1 )
    {
      v41 = v17;
      v22 = BIO_printf(v19, v21, v18, v20);
      v17 = v41;
      if ( v22 <= 0 )
      {
        return 0;
      }

      v19 = (int)a1;
      v21 = "%02x%c";
      if ( v12 >= *v41 )
      {
        goto LABEL_x24F4;
      }

      v18 = (const char *)*(unsigned __int8 *)(v41[2] + v12++);
      if ( *v41 == v12 )
      {
        v20 = 10;
      }
      else
      {
        v20 = 58;
      }
    }
  }

  v42 = serialNumber;
  ASN1_INTEGER_get((int)serialNumber);
  v42[1];
  if ( BIO_printf((int)a1, " %s%lu (%s0x%lx)\n") <= 0 )
  {
    return 0;
  }

LABEL_x24F4:
  if ( (a4 & 8) != 0 )
  {
    if ( (a4 & 0x10) != 0 )
    {
      goto LABEL_x2500;
    }

    goto LABEL_x2604;
  }

  if ( X509_signature_print(a1, (int *)v10[2], nullptr) <= 0 )
  {
    return 0;
  }

  if ( (a4 & 0x10) == 0 )
  {
LABEL_x2604:
    if ( BIO_printf((int)a1, "        Issuer:%c", v8) <= 0 )
    {
      return 0;
    }

    issuer_name = X509_get_issuer_name(a2);
    if ( X509_NAME_print_ex((int)a1, issuer_name, v7, a3) < 0 || BIO_write((int)a1, (int)"\n", 1) <= 0 )
    {
      return 0;
    }
  }

LABEL_x2500:
  if ( (a4 & 0x20) != 0 )
  {
    goto LABEL_x2506;
  }

  if ( BIO_write((int)a1, (int)"        Validity\n", 17) <= 0
    || BIO_write((int)a1, (int)"            Not Before: ", 24) <= 0 )
  {
    return 0;
  }

  v29 = **(int ***)(*(_DWORD *)a2 + 16);
  v30 = v29[1];
  if ( v30 == 23 )
  {
    v32 = ASN1_UTCTIME_print((int)a1, v29);
  }
  else
  {
    if ( v30 != 24 )
    {
LABEL_x273C:
      BIO_write((int)a1, (int)"Bad time value", 14);
      return 0;
    }

    v32 = ASN1_GENERALIZEDTIME_print((int)a1, v29);
  }

  if ( !v32 || BIO_write((int)a1, (int)"\n            Not After : ", 25) <= 0 )
  {
    return 0;
  }

  v33 = *(int **)(*(_DWORD *)(*(_DWORD *)a2 + 16) + 4);
  v34 = v33[1];
  if ( v34 == 23 )
  {
    v35 = ASN1_UTCTIME_print((int)a1, v33);
  }
  else
  {
    if ( v34 != 24 )
    {
      goto LABEL_x273C;
    }

    v35 = ASN1_GENERALIZEDTIME_print((int)a1, v33);
  }

  if ( !v35 || BIO_write((int)a1, (int)"\n", 1) <= 0 )
  {
    return 0;
  }

LABEL_x2506:
  if ( (a4 & 0x40) == 0 )
  {
    if ( BIO_printf((int)a1, "        Subject:%c", v8) <= 0 )
    {
      return 0;
    }

    subject_name = X509_get_subject_name(a2);
    if ( X509_NAME_print_ex((int)a1, subject_name, v7, a3) < 0 || BIO_write((int)a1, (int)"\n", 1) <= 0 )
    {
      return 0;
    }
  }

  if ( (a4 & 0x80) == 0 )
  {
    if ( BIO_write((int)a1, (int)"        Subject Public Key Info:\n", 33) <= 0
      || BIO_printf((int)a1, "%12sPublic Key Algorithm: ", &value) <= 0
      || i2a_ASN1_OBJECT((int)a1, **(_DWORD **)v10[6]) <= 0
      || BIO_puts(a1, (int)"\n") <= 0 )
    {
      return 0;
    }

    pubkey = X509_get_pubkey(a2);
    if ( pubkey )
    {
      EVP_PKEY_print_public(a1, pubkey, 16);
      EVP_PKEY_free(pubkey);
    }
    else
    {
      BIO_printf((int)a1, "%12sUnable to load Public Key\n", &value);
      ERR_print_errors((int)a1);
    }
  }

  v13 = a4 & 0x1000;
  if ( (a4 & 0x1000) == 0 )
  {
    if ( v10[7] )
    {
      if ( BIO_printf((int)a1, "%8sIssuer Unique ID: ", &value) <= 0 )
      {
        return 0;
      }

      v24 = (int *)v10[7];
      v25 = *v24;
      v26 = v24[2];
      if ( *v24 > 0 )
      {
        while ( v13 != 18 * (v13 / 18) || BIO_write((int)a1, (int)"\n", 1) > 0 && BIO_indent(a1, 12, 12) > 0 )
        {
          v27 = *(unsigned __int8 *)(v26 + v13++);
          if ( v25 == v13 )
          {
            if ( BIO_printf((int)a1, "%02x%s", v27, &value) <= 0 )
            {
              return 0;
            }

            goto LABEL_x28B0;
          }

          if ( BIO_printf((int)a1, "%02x%s", v27, (const char *)&word_2205A8) <= 0 )
          {
            return 0;
          }
        }

        return 0;
      }

LABEL_x28B0:
      if ( BIO_write((int)a1, (int)"\n", 1) != 1 )
      {
        return 0;
      }
    }

    if ( v10[8] )
    {
      if ( BIO_printf((int)a1, "%8sSubject Unique ID: ", &value) <= 0 )
      {
        return 0;
      }

      v36 = (int *)v10[8];
      v37 = *v36;
      v38 = v36[2];
      if ( *v36 > 0 )
      {
        v39 = 0;
        while ( v39 != 18 * (v39 / 18) || BIO_write((int)a1, (int)"\n", 1) > 0 && BIO_indent(a1, 12, 12) > 0 )
        {
          v40 = *(unsigned __int8 *)(v38 + v39++);
          if ( v37 == v39 )
          {
            if ( BIO_printf((int)a1, "%02x%s", v40, &value) <= 0 )
            {
              return 0;
            }

            goto LABEL_x2964;
          }

          if ( BIO_printf((int)a1, "%02x%s", v40, (const char *)&word_2205A8) <= 0 )
          {
            return 0;
          }
        }

        return 0;
      }

LABEL_x2964:
      if ( BIO_write((int)a1, (int)"\n", 1) != 1 )
      {
        return 0;
      }
    }
  }

  if ( (a4 & 0x100) == 0 )
  {
    X509V3_extensions_print(a1, "X509v3 extensions", v10[9], a4, 8);
  }

  if ( (a4 & 0x200) == 0 && X509_signature_print(a1, *(int **)(a2 + 4), *(int **)(a2 + 8)) <= 0 )
  {
    return 0;
  }

  return (a4 & 0x400) != 0 || X509_CERT_AUX_print(a1, *(_DWORD *)(a2 + 100)) != 0;
}
