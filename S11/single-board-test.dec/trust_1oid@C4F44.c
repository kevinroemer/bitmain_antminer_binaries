int __fastcall trust_1oid(int a1, int a2)
{
  int *v3; // r5
  int v4; // r0
  char *v5; // r6
  int v6; // r4
  int v7; // r0
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r0
  int v11; // r4
  int v12; // r0
  unsigned int v13; // r1

  v3 = *(int **)(a2 + 100);
  if ( v3 )
  {
    v4 = v3[1];
    v5 = *(char **)(a1 + 16);
    if ( v4 )
    {
      v6 = 0;
      while ( 1 )
      {
        v8 = v6 < sk_num(v4);
        v9 = v6++;
        if ( !v8 )
        {
          break;
        }

        v7 = sk_value((_DWORD *)v3[1], v9);
        if ( v5 == OBJ_obj2nid(v7) )
        {
          return 2;
        }

        v4 = v3[1];
      }
    }

    v10 = *v3;
    if ( *v3 )
    {
      v11 = 0;
      while ( 1 )
      {
        v8 = v11 < sk_num(v10);
        v13 = v11++;
        if ( !v8 )
        {
          break;
        }

        v12 = sk_value((_DWORD *)*v3, v13);
        if ( v5 == OBJ_obj2nid(v12) )
        {
          return 1;
        }

        v10 = *v3;
      }
    }
  }

  return 3;
}
