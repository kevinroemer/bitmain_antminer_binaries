signed int *__fastcall s2i_ASN1_IA5STRING(int a1, int a2, const char *a3)
{
  signed int *v4; // r4
  size_t v5; // r0

  if ( !a3 )
  {
    v4 = nullptr;
    ERR_put_error(34, 100, 107, (int)"v3_ia5.c", 102);
    return v4;
  }

  v4 = ASN1_STRING_type_new(22);
  if ( !v4 )
  {
    goto LABEL_xF68;
  }

  v5 = sub_4B2A4(a3);
  if ( !ASN1_STRING_set(v4, a3, v5) )
  {
    ASN1_STRING_free(v4);

LABEL_xF68:
    v4 = nullptr;
    ERR_put_error(34, 100, 65, (int)"v3_ia5.c", 117);
  }

  return v4;
}
