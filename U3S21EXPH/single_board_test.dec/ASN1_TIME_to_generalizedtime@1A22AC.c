int __fastcall ASN1_TIME_to_generalizedtime(int a1, int *a2)
{
  int v3; // r3
  _DWORD *v6; // r0
  int v7; // r4
  char *v8; // r7
  unsigned int v9; // r6
  const char *v10; // r1
  int v11; // r0

  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 == 24 )
  {
    v6 = ASN1_GENERALIZEDTIME_check((int *)a1);
  }
  else
  {
    if ( v3 != 23 )
    {
      return 0;
    }

    v6 = (_DWORD *)ASN1_UTCTIME_check((int *)a1);
  }

  if ( !v6 )
  {
    return 0;
  }

  if ( a2 )
  {
    v7 = *a2;
    if ( !*a2 )
    {
      v11 = ASN1_GENERALIZEDTIME_new();
      v7 = v11;
      if ( !v11 )
      {
        return 0;
      }

      *a2 = v11;
    }
  }
  else
  {
    v7 = ASN1_GENERALIZEDTIME_new();
    if ( !v7 )
    {
      return 0;
    }
  }

  if ( *(_DWORD *)(a1 + 4) == 24 )
  {
    if ( !ASN1_STRING_set((signed int *)v7, *(const char **)(a1 + 8), *(_DWORD *)a1) )
    {
      return 0;
    }

    return v7;
  }
  else
  {
    if ( !ASN1_STRING_set((signed int *)v7, nullptr, *(_DWORD *)a1 + 2) )
    {
      return 0;
    }

    v8 = *(char **)(v7 + 8);
    v9 = *(_DWORD *)a1 + 3;
    if ( **(unsigned __int8 **)(a1 + 8) <= 52u )
    {
      v10 = "20";
    }
    else
    {
      v10 = "19";
    }

    BUF_strlcpy(*(char **)(v7 + 8), v10, *(_DWORD *)a1 + 3);
    BUF_strlcat(v8, *(const char **)(a1 + 8), v9);
    return v7;
  }
}
