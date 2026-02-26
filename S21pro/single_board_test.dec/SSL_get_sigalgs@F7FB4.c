int __fastcall SSL_get_sigalgs(int a1, int a2, char **a3, char **a4, char ***a5, _BYTE *a6, _BYTE *a7)
{
  int v7; // r4
  int result; // r0
  int v9; // r6
  int v10; // r4
  int v11; // r6
  char **v12; // r1
  char *v13; // r4
  char **v14; // r2
  char ***v15; // r2

  v7 = *(_DWORD *)(a1 + 124);
  result = *(_DWORD *)(v7 + 624);
  v9 = *(_DWORD *)(v7 + 616);
  v10 = (unsigned int)result >> 31;
  if ( !v9 )
  {
    v10 = 1;
  }

  if ( v10 )
  {
    return 0;
  }

  if ( a2 >= 0 )
  {
    if ( result <= a2 )
    {
      return 0;
    }

    if ( a7 )
    {
      *a7 = HIBYTE(*(_WORD *)(v9 + 2 * a2));
    }

    if ( a6 )
    {
      *a6 = *(_WORD *)(v9 + 2 * a2);
    }

    v11 = *(unsigned __int16 *)(v9 + 2 * a2);
    v12 = &sigalg_lookup_tbl;
    while ( *((unsigned __int16 *)v12 + 2) != v11 )
    {
      v12 += 8;
      if ( v12 == &legacy_rsa_sigalg )
      {
        if ( !a3 )
        {
          if ( !a4 )
          {
            v15 = a5;
            if ( !a5 )
            {
              return result;
            }

LABEL_xF802E:
            *v15 = a4;
            return result;
          }

          v12 = nullptr;

LABEL_xF8048:
          v14 = v12;

LABEL_xF801E:
          *a4 = (char *)v14;

LABEL_xF8020:
          if ( !a5 )
          {
            return result;
          }

          a4 = v12;
          v15 = a5;
          if ( v12 )
          {
            a4 = (char **)v12[6];
            v15 = a5;
          }

          goto LABEL_xF802E;
        }

        v12 = nullptr;
        v13 = nullptr;

LABEL_xF8016:
        *a3 = v13;
        if ( !a4 )
        {
          goto LABEL_xF8020;
        }

        if ( !v12 )
        {
          goto LABEL_xF8048;
        }

LABEL_xF801C:
        v14 = (char **)v12[2];
        goto LABEL_xF801E;
      }
    }

    if ( a3 )
    {
      v13 = v12[4];
      goto LABEL_xF8016;
    }

    if ( !a4 )
    {
      goto LABEL_xF8020;
    }

    goto LABEL_xF801C;
  }

  return result;
}
