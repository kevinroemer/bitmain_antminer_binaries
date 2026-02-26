int __fastcall obj_trust(char *a1, int a2)
{
  int *v3; // r5
  int v4; // r0
  int v5; // r4
  int v6; // r0
  bool v7; // cc
  unsigned int v8; // r1
  int v9; // r0
  int v10; // r4
  int v11; // r0
  unsigned int v12; // r1

  v3 = *(int **)(a2 + 100);
  if ( v3 )
  {
    v4 = v3[1];
    if ( v4 )
    {
      v5 = 0;
      while ( 1 )
      {
        v7 = v5 < sk_num(v4);
        v8 = v5++;
        if ( !v7 )
        {
          break;
        }

        v6 = sk_value((_DWORD *)v3[1], v8);
        if ( OBJ_obj2nid(v6) == a1 )
        {
          return 2;
        }

        v4 = v3[1];
      }
    }

    v9 = *v3;
    if ( *v3 )
    {
      v10 = 0;
      while ( 1 )
      {
        v7 = v10 < sk_num(v9);
        v12 = v10++;
        if ( !v7 )
        {
          break;
        }

        v11 = sk_value((_DWORD *)*v3, v12);
        if ( OBJ_obj2nid(v11) == a1 )
        {
          return 1;
        }

        v9 = *v3;
      }
    }
  }

  return 3;
}
