bool __fastcall X509_NAME_ENTRY_set_data(int a1, int a2, const char *a3, signed int a4)
{
  signed int v7; // r4
  _BOOL4 v8; // r3
  int v9; // r3
  char *v11; // r0
  int v12; // r5
  int v13; // r0

  v7 = a4;
  if ( !a1 )
  {
    return 0;
  }

  v8 = a4 != 0;
  if ( a3 )
  {
    v8 = 0;
  }

  if ( v8 )
  {
    return 0;
  }

  if ( a2 > 0 && (a2 & 0x1000) != 0 )
  {
    v11 = OBJ_obj2nid(*(_DWORD *)a1);
    return ASN1_STRING_set_by_NID(a1 + 4, a3, v7, a2, v11) != 0;
  }

  if ( v7 < 0 )
  {
    v7 = sub_4B2A4(a3);
  }

  if ( !ASN1_STRING_set(*(signed int **)(a1 + 4), a3, v7) )
  {
    return 0;
  }

  if ( a2 == -1 )
  {
    return 1;
  }

  if ( a2 == -2 )
  {
    v12 = *(_DWORD *)(a1 + 4);
    v13 = ASN1_PRINTABLE_type(a3, v7, 0);
    v9 = 1;
    *(_DWORD *)(v12 + 4) = v13;
  }
  else
  {
    v9 = 1;
    *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) = a2;
  }

  return v9;
}
