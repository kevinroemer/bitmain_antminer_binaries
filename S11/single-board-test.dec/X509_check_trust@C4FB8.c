int __fastcall X509_check_trust(int a1, int a2, int a3)
{
  int v4; // r4
  int *v6; // r5
  int v7; // r0
  int v8; // r0
  bool v9; // cc
  unsigned int v10; // r1
  int v11; // r0
  int v12; // r4
  int v13; // r0
  unsigned int v14; // r1
  int v16; // r1
  int v17; // r0
  char *v18; // r0
  int v19[7]; // [sp+0h] [bp-1Ch] BYREF

  v4 = a2;
  if ( a2 == -1 )
  {
    return 1;
  }

  if ( a2 )
  {
    v16 = a2 - 1;
    if ( (unsigned int)v16 <= 7 )
    {
      goto LABEL_x505E;
    }

    v19[0] = v4;
    if ( !trtable )
    {
      return default_trust(v4, a1, a3);
    }

    v17 = sk_find(trtable, (int)v19);
    if ( v17 == -1 )
    {
      return default_trust(v4, a1, a3);
    }

    v16 = v17 + 8;
    if ( v17 == -9 )
    {
      return default_trust(v4, a1, a3);
    }

    if ( v16 < 0 )
    {
      v18 = nullptr;
    }
    else
    {
LABEL_x505E:
      if ( v16 > 7 )
      {
        v18 = (char *)sk_value((_DWORD *)trtable, v16 - 8);
      }
      else
      {
        v18 = (char *)&trstandard + 24 * v16;
      }
    }

    return (*((int (__fastcall **)(char *, int, int))v18 + 2))(v18, a1, a3);
  }

  v6 = *(int **)(a1 + 100);
  if ( v6 )
  {
    v7 = v6[1];
    if ( v7 )
    {
      while ( 1 )
      {
        v9 = v4 < sk_num(v7);
        v10 = v4++;
        if ( !v9 )
        {
          break;
        }

        v8 = sk_value((_DWORD *)v6[1], v10);
        if ( OBJ_obj2nid(v8) == (char *)910 )
        {
          return 2;
        }

        v7 = v6[1];
      }
    }

    v11 = *v6;
    if ( *v6 )
    {
      v12 = 0;
      while ( 1 )
      {
        v9 = v12 < sk_num(v11);
        v14 = v12++;
        if ( !v9 )
        {
          break;
        }

        v13 = sk_value((_DWORD *)*v6, v14);
        if ( OBJ_obj2nid(v13) == (char *)910 )
        {
          return 1;
        }

        v11 = *v6;
      }
    }
  }

  X509_check_purpose(a1, -1, 0);
  if ( (*(_DWORD *)(a1 + 40) & 0x2000) != 0 )
  {
    return 1;
  }
  else
  {
    return 3;
  }
}
