int __fastcall first_opt(unsigned int *a1, _DWORD *a2)
{
  int *v2; // r2
  int v3; // r5
  unsigned int v4; // r4
  int v5; // r0
  int v6; // r2
  int v7; // r4
  bool v8; // zf
  int v9; // r3
  int v10; // t1

  *a1 = 0;
  if ( !opt_count )
  {
    return 0;
  }

  v2 = (int *)opt_table;
  if ( *(_DWORD *)(opt_table + 4) == 8 )
  {
    v3 = opt_table + 28;
    v4 = 1;
    while ( 1 )
    {
      *a1 = v4;
      v2 = (int *)v3;
      v3 += 28;
      if ( opt_count <= v4++ )
      {
        return 0;
      }

      if ( v2[1] != 8 )
      {
        goto LABEL_x14E;
      }
    }
  }
  else
  {
LABEL_x14E:
    v5 = *v2;
    v6 = 0;
    v7 = v5;
    while ( 1 )
    {
      v10 = *(unsigned __int8 *)++v7;
      v9 = v10;
      if ( (v10 & 0xDF) == 0 )
      {
        break;
      }

      v8 = v9 == 61;
      if ( v9 != 61 )
      {
        v8 = v9 == 124;
      }

      if ( v8 )
      {
        break;
      }

      ++v6;
    }

    *a2 = v6;
    return v5 + 1;
  }
}
