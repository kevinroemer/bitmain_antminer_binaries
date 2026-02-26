int __fastcall set_reasons(signed int *a1, const char *a2)
{
  int *v3; // r7
  signed int v4; // r6
  int v6; // r0
  int v7; // r8
  const char *v8; // r5
  char *v9; // r4
  int v10; // r4

  v3 = (int *)X509V3_parse_list(a2);
  if ( !v3 )
  {
    return 0;
  }

  v4 = *a1;
  if ( *a1 )
  {
    return 0;
  }

  while ( v4 < sk_num((int)v3) )
  {
    v6 = sk_value(v3, v4);
    v7 = *a1;
    v8 = *(const char **)(v6 + 4);
    if ( !*a1 )
    {
      v7 = ASN1_BIT_STRING_new();
      *a1 = v7;
      if ( !v7 )
      {
        goto LABEL_xFD0;
      }
    }

    v9 = (char *)&reason_flags;
    while ( sub_4B648(*((const char **)v9 + 2), v8) )
    {
      v9 += 12;
      if ( !*((_DWORD *)v9 + 1) )
      {
        goto LABEL_xFD0;
      }
    }

    if ( !ASN1_BIT_STRING_set_bit(v7, *(_DWORD *)v9, 1) || !*((_DWORD *)v9 + 1) )
    {
LABEL_xFD0:
      v10 = 0;
      goto LABEL_xFD2;
    }

    ++v4;
  }

  v10 = 1;

LABEL_xFD2:
  sk_pop_free(v3, (void (__fastcall *)(int))X509V3_conf_free);
  return v10;
}
