bool __fastcall X509_print_ex(int a1, int a2, int a3, int a4)
{
  int v8; // r10
  int v9; // r11
  const char *v10; // r1
  int v11; // r2
  int v12; // r1
  int v13; // r2
  _BOOL4 v14; // r4
  unsigned int version; // r0
  int *serialNumber; // r9
  const char *v18; // r3
  int v19; // r8
  int v20; // r2
  int v21; // r3
  int *v22; // r9
  int issuer_name; // r0
  int X509_PUBKEY; // r0
  _DWORD *v25; // r0
  int v26; // r0
  int v27; // r0
  int subject_name; // r0
  int v29; // r0
  int v30; // r8
  int v31; // r3
  const char *v32; // r2
  int *v33; // [sp+10h] [bp-Ch] BYREF
  int *v34[2]; // [sp+14h] [bp-8h] BYREF

  if ( (a3 & 0xF0000) == 262144 )
  {
    v9 = 12;
    v8 = 10;
  }
  else
  {
    v8 = 32;
    if ( a3 )
    {
      v9 = 0;
    }
    else
    {
      v9 = 16;
    }
  }

  if ( (a4 & 1) == 0 && (BIO_write(a1, (int)"Certificate:\n", 13) <= 0 || BIO_write(a1, (int)"    Data:\n", 10) <= 0) )
  {
    goto LABEL_xF65C;
  }

  v10 = (const char *)(a4 << 30);
  if ( (a4 & 2) != 0 )
  {
    goto LABEL_xF5E8;
  }

  version = X509_get_version(a2, v10);
  if ( version > 2 )
  {
    if ( BIO_printf(a1, "%8sVersion: Unknown (%ld)\n", &value, version) <= 0 )
    {
      goto LABEL_xF65C;
    }

LABEL_xF5E8:
    v11 = a4 << 29;
    if ( (a4 & 4) != 0 )
    {
      goto LABEL_xF5EC;
    }

    goto LABEL_xF6A0;
  }

  if ( BIO_printf(a1, "%8sVersion: %ld (0x%lx)\n", &value, version + 1, version) <= 0 )
  {
    goto LABEL_xF65C;
  }

  v11 = a4 << 29;
  if ( (a4 & 4) == 0 )
  {
LABEL_xF6A0:
    if ( BIO_write(a1, (int)"        Serial Number:", 22) <= 0 )
    {
      goto LABEL_xF65C;
    }

    serialNumber = (int *)X509_get_serialNumber(a2);
    if ( *serialNumber > 4 || (ERR_set_mark(), v30 = ASN1_INTEGER_get(serialNumber), ERR_pop_to_mark(), v30 == -1) )
    {
      if ( serialNumber[1] == 258 )
      {
        v18 = " (Negative)";
      }
      else
      {
        v18 = &value;
      }

      if ( BIO_printf(a1, "\n%12s%s", &value, v18) <= 0 )
      {
        goto LABEL_xF65C;
      }

      v19 = 0;
      while ( 1 )
      {
        v10 = "%02x%c";
        if ( v19 >= *serialNumber )
        {
          break;
        }

        v20 = *(unsigned __int8 *)(serialNumber[2] + v19++);
        if ( *serialNumber == v19 )
        {
          v21 = 10;
        }
        else
        {
          v21 = 58;
        }

        if ( BIO_printf(a1, "%02x%c", v20, v21) <= 0 )
        {
          goto LABEL_xF65C;
        }
      }
    }
    else
    {
      if ( serialNumber[1] == 258 )
      {
        v31 = -v30;
        v32 = "-";
      }
      else
      {
        v31 = v30;
        v32 = &value;
      }

      if ( BIO_printf(a1, " %s%lu (%s0x%lx)\n", v32, v31, v32, v31) <= 0 )
      {
        goto LABEL_xF65C;
      }
    }
  }

LABEL_xF5EC:
  if ( (a4 & 8) != 0 )
  {
    if ( (a4 & 0x10) != 0 )
    {
      goto LABEL_xF5FA;
    }
  }
  else
  {
    v22 = (int *)X509_get0_tbs_sigalg(a2, v10, v11);
    if ( BIO_puts(a1, (int)"    ") <= 0 || X509_signature_print(a1, v22, (int *)(a4 & 8)) <= 0 )
    {
      goto LABEL_xF65C;
    }

    if ( (a4 & 0x10) != 0 )
    {
      goto LABEL_xF5FA;
    }
  }

  if ( BIO_printf(a1, "        Issuer:%c", v8) <= 0 )
  {
    goto LABEL_xF65C;
  }

  issuer_name = X509_get_issuer_name(a2);
  if ( X509_NAME_print_ex(a1, issuer_name, v9, a3) < 0 || BIO_write(a1, (int)&word_20A5B0, 1) <= 0 )
  {
    goto LABEL_xF65C;
  }

LABEL_xF5FA:
  if ( (a4 & 0x20) == 0 )
  {
    if ( BIO_write(a1, (int)"        Validity\n", 17) <= 0 )
    {
      goto LABEL_xF65C;
    }

    if ( BIO_write(a1, (int)"            Not Before: ", 24) <= 0 )
    {
      goto LABEL_xF65C;
    }

    v26 = X509_get0_notBefore(a2);
    if ( !ASN1_TIME_print(a1, v26) )
    {
      goto LABEL_xF65C;
    }

    if ( BIO_write(a1, (int)"\n            Not After : ", 25) <= 0 )
    {
      goto LABEL_xF65C;
    }

    v27 = X509_get0_notAfter(a2);
    if ( !ASN1_TIME_print(a1, v27) || BIO_write(a1, (int)&word_20A5B0, 1) <= 0 )
    {
      goto LABEL_xF65C;
    }
  }

  v12 = a4 << 25;
  if ( (a4 & 0x40) == 0 )
  {
    if ( BIO_printf(a1, "        Subject:%c", v8) <= 0 )
    {
      goto LABEL_xF65C;
    }

    subject_name = X509_get_subject_name(a2);
    if ( X509_NAME_print_ex(a1, subject_name, v9, a3) < 0 || BIO_write(a1, (int)&word_20A5B0, 1) <= 0 )
    {
      goto LABEL_xF65C;
    }
  }

  if ( (a4 & 0x80) == 0 )
  {
    X509_PUBKEY = X509_get_X509_PUBKEY(a2);
    X509_PUBKEY_get0_param(v34, a4 & 0x80, a4 & 0x80, a4 & 0x80, X509_PUBKEY);
    if ( BIO_write(a1, (int)"        Subject Public Key Info:\n", 33) <= 0
      || BIO_printf(a1, "%12sPublic Key Algorithm: ", &value) <= 0
      || i2a_ASN1_OBJECT(a1, v34[0]) <= 0
      || BIO_puts(a1, (int)&word_20A5B0) <= 0 )
    {
      goto LABEL_xF65C;
    }

    v25 = (_DWORD *)X509_get0_pubkey(a2);
    if ( v25 )
    {
      EVP_PKEY_print_public(a1, v25, 16);
    }
    else
    {
      BIO_printf(a1, "%12sUnable to load Public Key\n", &value);
      ERR_print_errors(a1);
    }
  }

  v13 = a4 << 19;
  if ( (a4 & 0x1000) == 0 )
  {
    X509_get0_uids(a2, &v33, v34);
    if ( v33 )
    {
      if ( BIO_printf(a1, "%8sIssuer Unique ID: ", &value) <= 0 || !X509_signature_dump(a1, v33, 12) )
      {
        goto LABEL_xF65C;
      }
    }

    if ( v34[0] && (BIO_printf(a1, "%8sSubject Unique ID: ", &value) <= 0 || !X509_signature_dump(a1, v34[0], 12)) )
    {
      goto LABEL_xF65C;
    }
  }

  if ( (a4 & 0x100) == 0 )
  {
    v29 = X509_get0_extensions(a2, v12, v13, a4 << 23);
    X509V3_extensions_print(a1, "X509v3 extensions", v29, a4, 8);
  }

  if ( (a4 & 0x200) == 0 )
  {
    X509_get0_signature(v34, &v33, a2);
    if ( X509_signature_print(a1, v33, v34[0]) <= 0 )
    {
LABEL_xF65C:
      v14 = 0;
      goto LABEL_xF65E;
    }
  }

  v14 = (a4 & 0x400) != 0 || X509_aux_print(a1, a2, 0) != 0;

LABEL_xF65E:
  CRYPTO_free(nullptr);
  return v14;
}
