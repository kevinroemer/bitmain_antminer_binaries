int __fastcall OCSP_crlID_new(char *a1, _DWORD *a2, char *a3)
{
  size_t **v6; // r4
  size_t *v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r5

  v6 = (size_t **)OCSP_CRLID_new();
  if ( !v6 )
  {
    goto LABEL_xCDE;
  }

  if ( a1 )
  {
    v7 = (size_t *)ASN1_IA5STRING_new();
    *v6 = v7;
    if ( !v7 || !ASN1_STRING_set(v7, a1, -1) )
    {
      goto LABEL_xCDE;
    }
  }

  if ( a2 )
  {
    v8 = ASN1_INTEGER_new();
    v6[1] = (size_t *)v8;
    if ( !v8 || !ASN1_INTEGER_set(v8, *a2) )
    {
      goto LABEL_xCDE;
    }
  }

  if ( !a3
    || (v9 = ASN1_GENERALIZEDTIME_new(), (v6[2] = (size_t *)v9) != nullptr) && ASN1_GENERALIZEDTIME_set_string(v9, a3) )
  {
    v10 = X509V3_EXT_i2d(367, 0, v6);
    OCSP_CRLID_free((int)v6);
    return v10;
  }
  else
  {
LABEL_xCDE:
    OCSP_CRLID_free((int)v6);
    return 0;
  }
}
