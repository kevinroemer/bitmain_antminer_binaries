int __fastcall int_ctrl_helper_isra_0(int a1, int a2, unsigned int a3, char *s2)
{
  unsigned int *v5; // r3
  unsigned int v6; // r4
  unsigned int v7; // r6
  int v8; // r5
  int result; // r0
  int v10; // r7
  int *v11; // r3
  int *v12; // r9
  int v13; // r5
  int v14; // r4
  int v15; // r6
  const char *v16; // r7
  const char *v17; // r4
  size_t v18; // r0
  int v19; // r2

  if ( a2 == 11 )
  {
    v11 = *(int **)(a1 + 80);
    if ( !v11 )
    {
      return 0;
    }

    result = *v11;
    if ( *v11 )
    {
LABEL_xC1C:
      if ( !v11[1] )
      {
        return 0;
      }
    }

    return result;
  }

  if ( (a2 & 0xFFFFFFFD) != 13 )
  {
    if ( a2 != 17 || s2 )
    {
      goto LABEL_xB92;
    }

LABEL_xBD8:
    ERR_put_error(38, 172, 67, "eng_ctrl.c", 123);
    return -1;
  }

  if ( !s2 )
  {
    goto LABEL_xBD8;
  }

  if ( a2 != 13 )
  {
LABEL_xB92:
    v5 = *(unsigned int **)(a1 + 80);
    if ( !v5 )
    {
      goto LABEL_xBB4;
    }

    v6 = *v5;
    v7 = *v5;
    if ( *v5 )
    {
      v7 = v5[1];
      if ( v7 )
      {
        if ( a3 <= v6 )
        {
          v7 = 0;
        }
        else
        {
          v8 = *(_DWORD *)(a1 + 80);
          v7 = 0;
          while ( 1 )
          {
            v6 = *(_DWORD *)(v8 + 16);
            ++v7;
            if ( !v6 )
            {
              break;
            }

            v10 = *(_DWORD *)(v8 + 20);
            v8 += 16;
            if ( !v10 )
            {
              break;
            }

            if ( a3 <= v6 )
            {
              if ( a3 != v6 )
              {
                goto LABEL_xBB4;
              }

              goto LABEL_xBFE;
            }
          }
        }
      }
    }

    if ( a3 == v6 )
    {
LABEL_xBFE:
      switch ( a2 )
      {
        case 12:
          v19 = 4 * (v7 + 1);
          result = v5[v19];
          v11 = (int *)&v5[v19];
          if ( result )
          {
            goto LABEL_xC1C;
          }

          break;

        case 14:
          result = sub_12070((const char *)v5[4 * v7 + 1]);
          break;

        case 15:
          v17 = (const char *)v5[4 * v7 + 1];
          goto LABEL_xC86;

        case 16:
          result = v5[4 * v7 + 2];
          if ( result )
          {
            result = sub_12070((const char *)result);
          }

          break;

        case 17:
          v17 = (const char *)v5[4 * v7 + 2];
          if ( v17 )
          {
LABEL_xC86:
            v18 = strlen(v17);
            result = BIO_snprintf(s2, v18 + 1, "%s", v17);
          }
          else
          {
            result = BIO_snprintf(s2, 1, "%s", &ptr);
          }

          break;

        case 18:
          result = v5[4 * v7 + 3];
          break;

        default:
          ERR_put_error(38, 172, 110, "eng_ctrl.c", 175);
          result = -1;
          break;
      }
    }
    else
    {
LABEL_xBB4:
      ERR_put_error(38, 172, 138, "eng_ctrl.c", 143);
      return -1;
    }

    return result;
  }

  v12 = *(int **)(a1 + 80);
  if ( !v12 )
  {
    goto LABEL_xC56;
  }

  v13 = *v12;
  if ( !*v12 || !v12[1] )
  {
    goto LABEL_xC56;
  }

  v14 = *(_DWORD *)(a1 + 80);
  v15 = 0;
  while ( 1 )
  {
    v16 = *(const char **)(v14 + 4);
    if ( !strcmp(v16, s2) )
    {
      break;
    }

    v13 = *(_DWORD *)(v14 + 16);
    ++v15;
    v14 += 16;
    if ( !v13 || !*(_DWORD *)(v14 + 4) )
    {
      goto LABEL_xC56;
    }
  }

  if ( v13 && v16 )
  {
    return v12[4 * v15];
  }

LABEL_xC56:
  ERR_put_error(38, 172, 137, "eng_ctrl.c", 131);
  return -1;
}
