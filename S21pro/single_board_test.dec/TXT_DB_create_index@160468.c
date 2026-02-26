int __fastcall TXT_DB_create_index(
        _DWORD *a1,
        int a2,
        int (*a3)(void),
        unsigned __int8 *(__fastcall *a4)(unsigned __int8 *result),
        int (**a5)(const char *s1, const char *s2))
{
  int result; // r0
  int *v9; // r7
  int v10; // r9
  unsigned int v11; // r4
  _DWORD *v12; // r6
  _DWORD *v13; // r0
  _DWORD *v14; // r6
  int v15; // r0

  if ( *a1 > a2 )
  {
    result = OPENSSL_LH_new(a4, a5);
    v9 = (int *)result;
    if ( result )
    {
      v10 = OPENSSL_sk_num(a1[1]);
      if ( v10 <= 0 )
      {
LABEL_x4CC:
        OPENSSL_LH_free(*(int **)(a1[2] + 4 * a2));
        *(_DWORD *)(a1[2] + 4 * a2) = v9;
        *(_DWORD *)(a1[3] + 4 * a2) = a3;
        return 1;
      }
      else
      {
        v11 = 0;
        if ( a3 )
        {
          while ( 1 )
          {
            v12 = (_DWORD *)OPENSSL_sk_value((_DWORD *)a1[1], v11);
            if ( a3() )
            {
              v13 = OPENSSL_LH_insert(v9, v12);
              if ( v13 )
              {
                goto LABEL_x51A;
              }

              if ( !OPENSSL_LH_retrieve((int)v9, (int)v12) )
              {
                break;
              }
            }

            if ( ++v11 == v10 )
            {
              goto LABEL_x4CC;
            }
          }

LABEL_x536:
          a1[4] = 1;
          OPENSSL_LH_free(v9);
          return 0;
        }
        else
        {
          v11 = 0;
          while ( 1 )
          {
            v14 = (_DWORD *)OPENSSL_sk_value((_DWORD *)a1[1], v11);
            v13 = OPENSSL_LH_insert(v9, v14);
            if ( v13 )
            {
              break;
            }

            ++v11;
            if ( !OPENSSL_LH_retrieve((int)v9, (int)v14) )
            {
              goto LABEL_x536;
            }

            if ( v10 == v11 )
            {
              goto LABEL_x4CC;
            }
          }

LABEL_x51A:
          a1[4] = 2;
          v15 = OPENSSL_sk_find(a1[1], (int)v13);
          a1[6] = v11;
          a1[5] = v15;
          OPENSSL_LH_free(v9);
          return 0;
        }
      }
    }
    else
    {
      a1[4] = 1;
    }
  }
  else
  {
    a1[4] = 3;
    return 0;
  }

  return result;
}
