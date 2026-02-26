int __fastcall json_copy(double a1)
{
  _DWORD *v1; // r4
  _DWORD *v2; // r5
  unsigned int v3; // r3
  unsigned int j; // r6
  _DWORD *v5; // r1
  __int64 v6; // d0
  int i; // r0
  int v8; // r0
  char *v9; // r6
  int v10; // r7
  _DWORD *v11; // r0

  if ( !LODWORD(a1) )
  {
    return 0;
  }

  v1 = (_DWORD *)LODWORD(a1);
  switch ( *(_DWORD *)LODWORD(a1) )
  {
    case 0:
      v2 = json_object();
      if ( !v2 )
      {
        goto LABEL_xDEA;
      }

      if ( !*v1 )
      {
        for ( i = hashtable_iter((int)(v1 + 2)); i; i = hashtable_iter_next((int)(v1 + 2), v10) )
        {
          v8 = hashtable_iter_key(i);
          v9 = (char *)v8;
          v10 = v8 - 16;
          if ( !v8 )
          {
            break;
          }

          v11 = (_DWORD *)hashtable_iter_value(v8 - 16);
          if ( !v11 )
          {
            break;
          }

          if ( v11[1] != -1 )
          {
            ++v11[1];
          }

          json_object_set_new_nocheck(v2, v9, v11);
          if ( *v1 )
          {
            break;
          }
        }
      }

      goto LABEL_xD88;

    case 1:
      v2 = json_array();
      if ( !v2 )
      {
        goto LABEL_xDEA;
      }

      if ( *v1 == 1 )
      {
        v3 = v1[3];
        if ( v3 )
        {
          for ( j = 0; j < v3; ++j )
          {
            v5 = nullptr;
            if ( v3 > j )
            {
              v5 = *(_DWORD **)(v1[4] + 4 * j);
              if ( v5 )
              {
                if ( v5[1] != -1 )
                {
                  ++v5[1];
                }
              }
            }

            json_array_append_new(v2, v5);
            if ( *v1 != 1 )
            {
              break;
            }

            v3 = v1[3];
          }
        }
      }

LABEL_xD88:
      LODWORD(a1) = v2;
      break;

    case 2:
      LODWORD(a1) = string_create(*(_BYTE **)(LODWORD(a1) + 8), *(_DWORD *)(LODWORD(a1) + 12), 0);
      return LODWORD(a1);

    case 3:
      LODWORD(a1) = json_integer_copy(SLODWORD(a1));
      return LODWORD(a1);

    case 4:
      v6 = *(_QWORD *)(LODWORD(a1) + 8);
      LODWORD(a1) = json_real(a1);
      return LODWORD(a1);

    case 5:
    case 6:
    case 7:
      return LODWORD(a1);

    default:
LABEL_xDEA:
      LODWORD(a1) = 0;
      break;
  }

  return LODWORD(a1);
}
