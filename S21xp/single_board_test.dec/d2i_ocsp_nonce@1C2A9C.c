size_t *__fastcall d2i_ocsp_nonce(size_t **a1, char **a2, int a3)
{
  size_t *v5; // r4
  size_t *v8; // r0
  size_t *v9; // r0

  if ( a1 )
  {
    v5 = *a1;
    if ( *a1 )
    {
      if ( ASN1_OCTET_STRING_set(*a1, *a2, a3) )
      {
LABEL_xAB6:
        *a2 += a3;
        *a1 = v5;
        return v5;
      }
    }
    else
    {
      v8 = (size_t *)ASN1_OCTET_STRING_new();
      v5 = v8;
      if ( v8 && ASN1_OCTET_STRING_set(v8, *a2, a3) )
      {
        goto LABEL_xAB6;
      }
    }

    if ( *a1 == v5 )
    {
      goto LABEL_xAE4;
    }

    goto LABEL_xADE;
  }

  v9 = (size_t *)ASN1_OCTET_STRING_new();
  v5 = v9;
  if ( !v9 || !ASN1_OCTET_STRING_set(v9, *a2, a3) )
  {
LABEL_xADE:
    ASN1_OCTET_STRING_free((int)v5);

LABEL_xAE4:
    ERR_put_error(39, 102, 65, (int)"crypto/ocsp/v3_ocsp.c", 206);
    return nullptr;
  }

  *a2 += a3;
  return v5;
}
