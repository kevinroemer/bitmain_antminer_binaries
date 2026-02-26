size_t *__fastcall s2i_ASN1_IA5STRING(int a1, int a2, char *a3)
{
  size_t *v4; // r4
  size_t v5; // r0
  int v6; // r5
  size_t *result; // r0

  if ( a3 )
  {
    v4 = (size_t *)ASN1_IA5STRING_new();
    if ( v4 )
    {
      v5 = strlen(a3);
      v6 = ASN1_STRING_set(v4, a3, v5);
      result = v4;
      if ( !v6 )
      {
        ASN1_IA5STRING_free((int)v4);
        return nullptr;
      }
    }
    else
    {
      ERR_put_error(34, 100, 65, (int)"crypto/x509v3/v3_ia5.c", 63);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(34, 100, 107, (int)"crypto/x509v3/v3_ia5.c", 49);
    return nullptr;
  }

  return result;
}
