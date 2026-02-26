char *__fastcall OBJ_bsearch_ex__constprop_9(int *a1)
{
  int v1; // r9
  signed int v2; // r7
  int v3; // r11
  int v4; // r6
  int v5; // r0
  int v6; // r4
  char *v7; // r8
  char **v8; // r3
  char *v9; // r1
  int v11; // r1
  int v12; // r3

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 12);
  if ( v2 )
  {
    v3 = 890;
    v4 = 0;
    while ( 1 )
    {
      v6 = (v4 + v3) >> 1;
      v7 = (char *)&obj_objs[v6];
      v8 = &nid_objs[6 * *(_DWORD *)v7];
      v9 = v8[3];
      v5 = v2 - (_DWORD)v9;
      if ( (char *)v2 == v9 )
      {
        v5 = memcmp(*(const void **)(v1 + 16), v8[4], v2);
        if ( v5 >= 0 )
        {
          if ( !v5 )
          {
            return v7;
          }

          goto LABEL_x150;
        }

LABEL_x178:
        v3 = (v4 + v3) >> 1;
        if ( v4 >= v6 )
        {
LABEL_x17E:
          if ( v5 )
          {
            return nullptr;
          }

          return v7;
        }
      }
      else
      {
        if ( v2 - (int)v9 < 0 )
        {
          goto LABEL_x178;
        }

LABEL_x150:
        v4 = v6 + 1;
        if ( v6 + 1 >= v3 )
        {
          goto LABEL_x17E;
        }
      }
    }
  }

  v11 = 890;
  while ( 1 )
  {
    v12 = (v2 + v11) >> 1;
    v7 = (char *)&obj_objs[v12];
    if ( !nid_objs[6 * *(_DWORD *)v7 + 3] )
    {
      break;
    }

    if ( (int)nid_objs[6 * obj_objs[v12] + 3] > 0 )
    {
      v11 = (v2 + v11) >> 1;
    }
    else
    {
      v2 = v12 + 1;
    }

    if ( v11 <= v2 )
    {
      return nullptr;
    }
  }

  return v7;
}
