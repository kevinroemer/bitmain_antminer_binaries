int __fastcall TXT_DB_create_index(
        _DWORD *a1,
        int a2,
        int (*a3)(void),
        unsigned __int8 *(__fastcall *a4)(unsigned __int8 *result),
        int (__fastcall *a5)(const char *s1, const char *s2))
{
  int result; // r0
  _DWORD *v9; // r9
  int v10; // r8
  unsigned int v11; // r4
  _DWORD *v12; // r6
  _DWORD *v13; // r0
  int v14; // r3
  _DWORD *v15; // r0
  _DWORD *v16; // r3
  _DWORD *v17; // r0
  int v18; // r0

  if ( *a1 > a2 )
  {
    result = (int)lh_new(a4, a5);
    v9 = (_DWORD *)result;
    if ( result )
    {
      v10 = sk_num(a1[1]);
      if ( v10 <= 0 )
      {
LABEL_xBC6:
        v14 = a1[2];
        v15 = *(_DWORD **)(v14 + 4 * a2);
        v16 = (_DWORD *)(v14 + 4 * a2);
        if ( v15 )
        {
          lh_free(v15);
          v16 = (_DWORD *)(a1[2] + 4 * a2);
        }

        *v16 = v9;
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
            v12 = (_DWORD *)sk_value((_DWORD *)a1[1], v11);
            if ( a3() )
            {
              v13 = lh_insert((int)v9, v12);
              if ( v13 )
              {
                break;
              }
            }

            if ( ++v11 == v10 )
            {
              goto LABEL_xBC6;
            }
          }
        }
        else
        {
          v11 = 0;
          while ( 1 )
          {
            v17 = (_DWORD *)sk_value((_DWORD *)a1[1], v11);
            v13 = lh_insert((int)v9, v17);
            if ( v13 )
            {
              break;
            }

            if ( ++v11 == v10 )
            {
              goto LABEL_xBC6;
            }
          }
        }

        a1[4] = 2;
        v18 = sk_find(a1[1], (int)v13);
        a1[6] = v11;
        a1[5] = v18;
        lh_free(v9);
        return 0;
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
