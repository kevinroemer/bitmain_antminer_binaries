bool __fastcall X509_NAME_ENTRY_set_data(int a1, int a2, char *s, signed int n)
{
  _BOOL4 v5; // r3
  int v9; // r3
  char *v11; // r0
  int v12; // r4
  int v13; // r0

  if ( a1 )
  {
    v5 = s == nullptr;
    if ( !n )
    {
      v5 = 0;
    }

    if ( !v5 )
    {
      if ( a2 > 0 && (a2 & 0x1000) != 0 )
      {
        v11 = OBJ_obj2nid(*(_DWORD *)a1);
        return ASN1_STRING_set_by_NID(a1 + 4, s, n, a2, v11) != 0;
      }

      if ( n < 0 )
      {
        n = strlen(s);
      }

      if ( ASN1_STRING_set(*(size_t **)(a1 + 4), s, n) )
      {
        if ( a2 == -1 )
        {
          return 1;
        }

        if ( a2 != -2 )
        {
          *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) = a2;
          return 1;
        }

        v12 = *(_DWORD *)(a1 + 4);
        v13 = ASN1_PRINTABLE_type(s, n, -1, 0);
        v9 = 1;
        *(_DWORD *)(v12 + 4) = v13;
        return v9;
      }
    }

    return 0;
  }

  return 0;
}
