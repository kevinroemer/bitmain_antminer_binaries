// sort.symMerge
void __gostk sort_symMerge(sort_Interface_0 data, int a, int m, int b)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r2
  int i; // r2
  unsigned int v11; // r3
  signed int v12; // r4
  unsigned int v13; // r5
  signed int v14; // r6
  unsigned int v15; // r7
  unsigned int v16; // r0
  int v17; // r4
  unsigned int v18; // r1
  char ma; // [sp+10h] [bp-34h]
  int v20; // [sp+24h] [bp-20h]
  int v21; // [sp+28h] [bp-1Ch]
  int i_2; // [sp+2Ch] [bp-18h]
  int i_0; // [sp+30h] [bp-14h]
  int h; // [sp+3Ch] [bp-8h]
  unsigned int ha; // [sp+3Ch] [bp-8h]
  unsigned int hb; // [sp+3Ch] [bp-8h]
  int v27; // [sp+40h] [bp-4h]
  int v28; // [sp+40h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = m;
  v7 = a;
  if ( m - a == 1 )
  {
    v8 = b;
    while ( 1 )
    {
      i_0 = v6;
      if ( v8 <= v6 )
      {
        break;
      }

      v21 = v8;
      hb = (unsigned int)(v6 + v8) >> 1;
      ((void (*)(void))data.tab[1].Inter)();
      if ( ma )
      {
        v6 = hb + 1;
        v18 = v21;
      }
      else
      {
        v18 = hb;
        v6 = i_0;
      }

      v8 = v18;
      v7 = a;
    }

    while ( v7 < v6 - 1 )
    {
      v28 = v7 + 1;
      ((void (*)(void))data.tab[1].Type)();
      v6 = i_0;
      v7 = v28;
    }
  }
  else
  {
    v9 = b;
    if ( b - m == 1 )
    {
      for ( i = m; ; i = m )
      {
        i_2 = v7;
        if ( v6 <= v7 )
        {
          break;
        }

        v20 = v6;
        ha = (unsigned int)(v7 + v6) >> 1;
        ((void (*)(void))data.tab[1].Inter)();
        if ( ma )
        {
          v6 = ha;
          v7 = i_2;
        }
        else
        {
          v7 = ha + 1;
          v6 = v20;
        }
      }

      while ( i > v7 )
      {
        v27 = i - 1;
        ((void (*)(void))data.tab[1].Type)();
        v7 = i_2;
        i = v27;
      }
    }
    else
    {
      v11 = b + a;
      v12 = (unsigned int)(b + a) >> 1;
      v13 = m + v12;
      if ( m <= v12 )
      {
        v15 = (unsigned int)(b + a) >> 1;
        v12 = m;
        v14 = a;
      }
      else
      {
        v14 = v13 - b;
        v15 = (unsigned int)(b + a) >> 1;
      }

      h = v15;
      while ( v12 > v14 )
      {
        ((void (*)(void))data.tab[1].Inter)();
        if ( ma )
        {
          v16 = (unsigned int)(v14 + v12) >> 1;
        }
        else
        {
          v14 = ((unsigned int)(v14 + v12) >> 1) + 1;
          v16 = v12;
        }

        v7 = a;
        v9 = b;
        v11 = b + a;
        v13 = m + ((unsigned int)(b + a) >> 1);
        v15 = h;
        v12 = v16;
        v6 = m;
      }

      v17 = v13 - v14;
      if ( v6 > v14 && v6 < v17 )
      {
        sort_rotate(data, v14, v6, v13 - v14);
        v7 = a;
        v9 = b;
        v11 = b + a;
        v17 = v13 - v14;
        v15 = h;
      }

      if ( v7 < v14 && v14 < (int)(v11 >> 1) )
      {
        sort_symMerge(data, v7, v14, v15);
        v9 = b;
        v11 = b + a;
        v17 = v13 - v14;
        v15 = h;
      }

      if ( v17 > (int)(v11 >> 1) && v9 > v17 )
      {
        sort_symMerge(data, v15, v17, v9);
      }
    }
  }
}
