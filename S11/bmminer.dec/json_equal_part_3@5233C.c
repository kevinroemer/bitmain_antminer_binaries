bool __fastcall json_equal_part_3(int a1, int a2)
{
  int v5; // r9
  int v6; // r0
  int v7; // r0
  char *v8; // r6
  int v9; // r7
  int v10; // r8
  int v11; // r7
  int v12; // r3
  unsigned int v13; // r6
  int v14; // r2
  int v15; // r0
  int v16; // r1
  bool v17; // zf
  size_t v18; // r2

  if ( *(_DWORD *)a1 != *(_DWORD *)a2 )
  {
    return 0;
  }

  if ( a1 != a2 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0:
        if ( *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
        {
          return 0;
        }

        v5 = a1 + 8;
        v6 = hashtable_iter(a1 + 8);
        if ( !v6 )
        {
          return 1;
        }

        break;

      case 1:
        v11 = *(_DWORD *)(a1 + 12);
        if ( v11 != *(_DWORD *)(a2 + 12) )
        {
          return 0;
        }

        if ( !v11 )
        {
          return 1;
        }

        v12 = 1;
        v13 = 0;
        v14 = 1;
        while ( 2 )
        {
          if ( v14 == 1 && *(_DWORD *)(a1 + 12) > v13 )
          {
            v15 = *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4 * v13);
          }
          else
          {
            v15 = 0;
          }

          if ( v12 != 1 )
          {
            return 0;
          }

          if ( *(_DWORD *)(a2 + 12) <= v13 )
          {
            return 0;
          }

          v16 = *(_DWORD *)(*(_DWORD *)(a2 + 16) + 4 * v13);
          v17 = v16 == 0;
          if ( v16 )
          {
            v17 = v15 == 0;
          }

          if ( v17 || !json_equal_part_3(v15) )
          {
            return 0;
          }

          if ( v11 != ++v13 )
          {
            v14 = *(_DWORD *)a1;
            v12 = *(_DWORD *)a2;
            continue;
          }

          break;
        }

        return 1;

      case 2:
        v18 = *(_DWORD *)(a1 + 12);
        return v18 == *(_DWORD *)(a2 + 12) && !memcmp(*(const void **)(a1 + 8), *(const void **)(a2 + 8), v18);

      case 3:
        return *(_QWORD *)(a1 + 8) == *(_QWORD *)(a2 + 8);

      case 4:
        return *(double *)(a1 + 8) == *(double *)(a2 + 8);

      default:
        return 0;
    }

    while ( 1 )
    {
      v7 = hashtable_iter_key(v6);
      v8 = (char *)v7;
      v9 = v7 - 16;
      if ( !v7 )
      {
        break;
      }

      v10 = hashtable_iter_value(v7 - 16);
      if ( !v10 )
      {
        break;
      }

      if ( !json_object_get((_DWORD *)a2, v8) || !json_equal_part_3(v10) )
      {
        return 0;
      }

      if ( !*(_DWORD *)a1 )
      {
        v6 = hashtable_iter_next(v5, v9);
        if ( v6 )
        {
          continue;
        }
      }

      return 1;
    }
  }

  return 1;
}
