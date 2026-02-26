int __fastcall i2r_SCT_LIST(int a1, _DWORD *a2, int a3, int a4)
{
  signed int v7; // r11
  int v8; // r4
  int *v9; // r8
  int v10; // r2
  int v11; // r3
  unsigned int v13; // r0
  char *v14; // r0
  int v15; // [sp+Ch] [bp-30h]
  const char *v16; // [sp+Ch] [bp-30h]
  unsigned __int64 v17; // [sp+10h] [bp-2Ch]
  char s[24]; // [sp+24h] [bp-18h] BYREF

  v7 = 0;
  while ( v7 < sk_num((int)a2) )
  {
    v8 = sk_value(a2, v7);
    BIO_printf(a3, "%*sSigned Certificate Timestamp:", a4, &ptr);
    BIO_printf(a3, "\n%*sVersion   : ", a4 + 4, &ptr);
    if ( *(_BYTE *)(v8 + 6) )
    {
      BIO_printf(a3, "unknown\n%*s", a4 + 16, &ptr);
      BIO_hex_string(a3, a4 + 16, 16, *(_DWORD *)v8, *(unsigned __int16 *)(v8 + 4));
      goto LABEL_x456;
    }

    v15 = *(unsigned __int8 *)(v8 + 6);
    BIO_printf(a3, "v1(0)");
    BIO_printf(a3, "\n%*sLog ID    : ", a4 + 4, &ptr);
    BIO_hex_string(a3, a4 + 16, 16, *(_DWORD *)(v8 + 8), *(unsigned __int16 *)(v8 + 12));
    BIO_printf(a3, "\n%*sTimestamp : ", a4 + 4, &ptr);
    v17 = *(_QWORD *)(v8 + 16);
    v9 = (int *)ASN1_GENERALIZEDTIME_new();
    ASN1_GENERALIZEDTIME_adj(v9, v15, v17 / 86400000, v17 % 86400000 / 1000);
    v16 = (const char *)ASN1_STRING_data((int)v9);
    BIO_snprintf(s, 20u, "%.14s.%03dZ", v16, (unsigned int)(v17 % 1000));
    ASN1_GENERALIZEDTIME_set_string((int)v9, s);
    ASN1_GENERALIZEDTIME_print(a3, v9);
    ASN1_GENERALIZEDTIME_free(v9);
    BIO_printf(a3, "\n%*sExtensions: ", a4 + 4, &ptr);
    if ( *(_WORD *)(v8 + 28) )
    {
      BIO_hex_string(a3, a4 + 16, 16, *(_DWORD *)(v8 + 24), *(unsigned __int16 *)(v8 + 28));
    }
    else
    {
      BIO_printf(a3, "none");
    }

    BIO_printf(a3, "\n%*sSignature : ", a4 + 4, &ptr);
    v10 = *(unsigned __int8 *)(v8 + 30);
    v11 = *(unsigned __int8 *)(v8 + 31);
    if ( v10 == 4 )
    {
      if ( v11 == 1 )
      {
        v13 = 668;
        goto LABEL_x4C0;
      }

      if ( v11 == 3 )
      {
        v13 = 794;

LABEL_x4C0:
        v14 = OBJ_nid2ln(v13);
        BIO_printf(a3, "%s", v14);
        goto LABEL_x43A;
      }
    }

    BIO_printf(a3, "%02X%02X", v10, v11);

LABEL_x43A:
    BIO_printf(a3, "\n%*s            ", a4 + 4, &ptr);
    BIO_hex_string(a3, a4 + 16, 16, *(_DWORD *)(v8 + 32), *(unsigned __int16 *)(v8 + 36));

LABEL_x456:
    if ( ++v7 >= sk_num((int)a2) )
    {
      continue;
    }

    BIO_printf(a3, "\n");
  }

  return 1;
}
