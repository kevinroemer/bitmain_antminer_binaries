bool __fastcall i2r_NAMING_AUTHORITY_isra_0(int a1, int a2, int a3)
{
  char *v6; // r0
  char *v7; // r8
  const char *v8; // r2
  const char *v9; // r3
  const char *v10; // r1
  _BOOL4 result; // r0
  char v12[132]; // [sp+8h] [bp-84h] BYREF

  if ( a1 )
  {
    if ( (*(_DWORD *)a1 || *(_DWORD *)(a1 + 8) || *(_DWORD *)(a1 + 4))
      && BIO_printf(a2, "%*snamingAuthority: ", a3, &value) > 0 )
    {
      if ( !*(_DWORD *)a1 )
      {
        goto LABEL_x7022;
      }

      v6 = OBJ_obj2nid(*(_DWORD *)a1);
      v7 = OBJ_nid2ln((unsigned int)v6);
      if ( BIO_printf(a2, "%*s  admissionAuthorityId: ", a3, &value) > 0 )
      {
        OBJ_obj2txt(v12, 128, *(_DWORD *)a1, 1);
        if ( v7 )
        {
          v8 = v7;
          v9 = " (";
          v10 = ")";
        }
        else
        {
          v9 = &value;
          v8 = &value;
          v10 = &value;
        }

        if ( BIO_printf(a2, "%s%s%s%s\n", v8, v9, v12, v10) > 0 )
        {
LABEL_x7022:
          if ( !*(_DWORD *)(a1 + 8)
            || BIO_printf(a2, "%*s  namingAuthorityText: ", a3, &value) > 0
            && ASN1_STRING_print(a2, *(int **)(a1 + 8)) > 0
            && BIO_printf(a2, (unsigned __int8 *)&word_1FED38) > 0 )
          {
            result = 1;
            if ( !*(_DWORD *)(a1 + 4) )
            {
              return result;
            }

            if ( BIO_printf(a2, "%*s  namingAuthorityUrl: ", a3, &value) > 0
              && ASN1_STRING_print(a2, *(int **)(a1 + 4)) > 0 )
            {
              return BIO_printf(a2, (unsigned __int8 *)&word_1FED38) > 0;
            }
          }
        }
      }
    }
  }

  return 0;
}
