size_t __fastcall int_ctrl_helper_isra_0(int a1, int a2, unsigned int a3, const void *a4)
{
  unsigned int *v5; // r3
  unsigned int v6; // r4
  unsigned int v7; // r6
  int v8; // r5
  size_t result; // r0
  int v10; // r7
  size_t *v11; // r3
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
    v11 = *(size_t **)(a1 + 80);
    if ( !v11 )
    {
      return 0;
    }

    result = *v11;
    if ( *v11 )
    {
LABEL_x560:
      if ( !v11[1] )
      {
        return 0;
      }
    }

    return result;
  }

  if ( (a2 & 0xFFFFFFFD) != 13 )
  {
    if ( a2 != 17 || a4 )
    {
      goto LABEL_x4D6;
    }

LABEL_x51C:
    ERR_put_error(38, 172, 67, (int)"eng_ctrl.c", 123);
    return -1;
  }

  if ( !a4 )
  {
    goto LABEL_x51C;
  }

  if ( a2 != 13 )
  {
LABEL_x4D6:
    v5 = *(unsigned int **)(a1 + 80);
    if ( !v5 )
    {
      goto LABEL_x4F8;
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
                goto LABEL_x4F8;
              }

              goto LABEL_x542;
            }
          }
        }
      }
    }

    if ( a3 == v6 )
    {
LABEL_x542:
      switch ( a2 )
      {
        case 12:
          v19 = 4 * (v7 + 1);
          result = v5[v19];
          v11 = &v5[v19];
          if ( result )
          {
            goto LABEL_x560;
          }

          break;

        case 14:
          result = sub_4B2A0((const char *)v5[4 * v7 + 1]);
          break;

        case 15:
          v17 = (const char *)v5[4 * v7 + 1];
          goto LABEL_x5CA;

        case 16:
          result = v5[4 * v7 + 2];
          if ( result )
          {
            result = sub_4B2A0((const char *)result);
          }

          break;

        case 17:
          v17 = (const char *)v5[4 * v7 + 2];
          if ( v17 )
          {
LABEL_x5CA:
            v18 = sub_4B2A4(v17);
            result = BIO_snprintf(a4, v18 + 1, "%s", v17);
          }
          else
          {
            result = BIO_snprintf(a4, 1u, "%s", &value);
          }

          break;

        case 18:
          result = v5[4 * v7 + 3];
          break;

        default:
          ERR_put_error(38, 172, 110, (int)"eng_ctrl.c", 175);
          result = -1;
          break;
      }
    }
    else
    {
LABEL_x4F8:
      ERR_put_error(38, 172, 138, (int)"eng_ctrl.c", 143);
      return -1;
    }

    return result;
  }

  v12 = *(int **)(a1 + 80);
  if ( !v12 )
  {
    goto LABEL_x59A;
  }

  v13 = *v12;
  if ( !*v12 || !v12[1] )
  {
    goto LABEL_x59A;
  }

  v14 = *(_DWORD *)(a1 + 80);
  v15 = 0;
  while ( 1 )
  {
    v16 = *(const char **)(v14 + 4);
    if ( !sub_4B648(v16, (const char *)a4) )
    {
      break;
    }

    v13 = *(_DWORD *)(v14 + 16);
    ++v15;
    v14 += 16;
    if ( !v13 || !*(_DWORD *)(v14 + 4) )
    {
      goto LABEL_x59A;
    }
  }

  if ( v13 && v16 )
  {
    return v12[4 * v15];
  }

LABEL_x59A:
  ERR_put_error(38, 172, 137, (int)"eng_ctrl.c", 131);
  return -1;
}
