int __fastcall SCT_print(int a1, int a2, int a3, _DWORD *a4)
{
  int v7; // r7
  int v8; // r9
  const char *v9; // r0
  unsigned __int64 v10; // r8
  size_t *v11; // r10
  const char *v12; // r11
  unsigned int signature_nid; // r0
  char *v14; // r0
  int v16; // r6
  int v17; // [sp+Ch] [bp-20h]
  char v18[24]; // [sp+14h] [bp-18h] BYREF

  if ( a4 )
  {
    v7 = a3 + 4;
    v8 = CTLOG_STORE_get0_log_by_id(a4, *(const void **)(a1 + 12), *(_DWORD *)(a1 + 16));
    BIO_printf(a2, "%*sSigned Certificate Timestamp:", a3, &value);
    BIO_printf(a2, "\n%*sVersion   : ", a3 + 4, &value);
    if ( !*(_DWORD *)a1 )
    {
      BIO_printf(a2, "v1 (0x0)");
      if ( v8 )
      {
        v9 = (const char *)CTLOG_get0_name(v8);
        BIO_printf(a2, "\n%*sLog       : %s", a3 + 4, &value, v9);
      }

      goto LABEL_xE764;
    }

LABEL_xE8BC:
    v16 = a3 + 16;
    BIO_printf(a2, "unknown\n%*s", v16, &value);
    return BIO_hex_string(a2, v16, 16, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8));
  }

  v7 = a3 + 4;
  BIO_printf(a2, "%*sSigned Certificate Timestamp:", a3, &value);
  BIO_printf(a2, "\n%*sVersion   : ", v7, &value);
  if ( *(_DWORD *)a1 )
  {
    goto LABEL_xE8BC;
  }

  BIO_printf(a2, "v1 (0x0)");

LABEL_xE764:
  v17 = a3 + 16;
  BIO_printf(a2, "\n%*sLog ID    : ", v7, &value);
  BIO_hex_string(a2, a3 + 16, 16, *(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 16));
  BIO_printf(a2, "\n%*sTimestamp : ", v7, &value);
  v10 = *(_QWORD *)(a1 + 24);
  v11 = (size_t *)ASN1_GENERALIZEDTIME_new();
  if ( v11 )
  {
    ASN1_GENERALIZEDTIME_adj((int)v11, 0, __SPAIR64__(v10 % 86400000 / 1000, v10 / 86400000));
    v12 = (const char *)ASN1_STRING_get0_data((int)v11);
    BIO_snprintf(v18, 20u, "%.14s.%03dZ", v12, (unsigned int)(v10 % 1000));
    if ( ASN1_GENERALIZEDTIME_set_string(v11, v18) )
    {
      ASN1_GENERALIZEDTIME_print(a2, (int)v11);
    }

    ASN1_GENERALIZEDTIME_free((int)v11);
  }

  BIO_printf(a2, "\n%*sExtensions: ", v7, &value);
  if ( *(_DWORD *)(a1 + 36) )
  {
    BIO_hex_string(a2, v17, 16, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 36));
  }
  else
  {
    BIO_printf(a2, (unsigned __int8 *)"none");
  }

  BIO_printf(a2, "\n%*sSignature : ", v7, &value);
  signature_nid = SCT_get_signature_nid((_BYTE *)a1);
  if ( signature_nid )
  {
    v14 = OBJ_nid2ln(signature_nid);
    BIO_printf(a2, (unsigned __int8 *)"%s", v14);
  }
  else
  {
    BIO_printf(a2, "%02X%02X", *(unsigned __int8 *)(a1 + 40), *(unsigned __int8 *)(a1 + 41));
  }

  BIO_printf(a2, "\n%*s            ", v7, &value);
  return BIO_hex_string(a2, v17, 16, *(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 48));
}
