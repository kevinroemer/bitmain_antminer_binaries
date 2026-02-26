int __fastcall i2r_ASIdentifiers(int a1, int a2, int a3, int a4)
{
  _DWORD *v5; // r5
  int result; // r0
  _DWORD *v9; // r4

  v5 = *(_DWORD **)a2;
  if ( !*(_DWORD *)a2 )
  {
    goto LABEL_x17C;
  }

  BIO_printf(a3, "%*s%s:\n", a4, &value, "Autonomous System Numbers");
  if ( !*v5 )
  {
    BIO_printf(a3, "%*sinherit\n", a4 + 2, &value);
    v9 = *(_DWORD **)(a2 + 4);
    if ( v9 )
    {
      goto LABEL_x182;
    }

    return 1;
  }

  if ( *v5 != 1 )
  {
    return 0;
  }

  result = i2r_ASIdentifierChoice_part_2(a3, (int)v5, a4);
  if ( result )
  {
LABEL_x17C:
    v9 = *(_DWORD **)(a2 + 4);
    if ( v9 )
    {
LABEL_x182:
      BIO_printf(a3, "%*s%s:\n", a4, &value, "Routing Domain Identifiers");
      if ( !*v9 )
      {
        BIO_printf(a3, "%*sinherit\n", a4 + 2, &value);
        return 1;
      }

      if ( *v9 == 1 )
      {
        return i2r_ASIdentifierChoice_part_2(a3, (int)v9, a4) != 0;
      }

      return 0;
    }

    return 1;
  }

  return result;
}
