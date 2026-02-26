int __fastcall two_way_long_needle(int a1, int a2, char *s1, unsigned int a4)
{
  size_t v7; // r9
  size_t v8; // r4
  int *v9; // r2
  char *v10; // r1
  int v11; // r2
  int v12; // t1
  unsigned int v13; // r0
  unsigned int v14; // r3
  unsigned int v15; // r5
  bool v16; // cf
  unsigned int v17; // r3
  size_t v18; // r3
  char *v19; // r1
  unsigned __int8 *v20; // r2
  int v21; // r12
  int v22; // t1
  int v23; // t1
  unsigned int v24; // r1
  unsigned __int8 *v25; // r2
  char *v26; // lr
  int v27; // r10
  int v28; // t1
  int v29; // t1
  size_t v31; // r2
  unsigned int v32; // r12
  unsigned int v33; // lr
  int v34; // r3
  unsigned __int8 *v35; // r2
  size_t v36; // r3
  char *v37; // r1
  int v38; // r5
  int v39; // t1
  int v40; // t1
  unsigned __int8 *v41; // r2
  char *v42; // r3
  int v43; // r0
  int v44; // t1
  int v45; // t1
  unsigned int v46; // [sp+4h] [bp-428h]
  unsigned int v47; // [sp+4h] [bp-428h]
  unsigned int v48; // [sp+4h] [bp-428h]
  unsigned int v49; // [sp+Ch] [bp-420h]
  int v50; // [sp+Ch] [bp-420h]
  unsigned int v51; // [sp+18h] [bp-414h]
  int v52[256]; // [sp+24h] [bp-408h] BYREF
  char v53; // [sp+424h] [bp-8h] BYREF

  if ( a4 > 2 )
  {
    v48 = a4;
    v7 = critical_factorization_part_0((int)s1, a4, v52);
    v49 = v52[0];
    a4 = v48;
    v8 = v48 - 1;
  }
  else
  {
    v7 = a4 - 1;
    v8 = a4 - 1;
    v49 = 1;
    v52[0] = 1;
  }

  v9 = v52;
  do
  {
    v9[1] = a4;
    ++v9;
  }
  while ( v9 != (int *)&v53 );

  v10 = s1 - 1;
  v11 = v8;
  if ( a4 )
  {
    do
    {
      v12 = (unsigned __int8)*++v10;
      v52[v12 + 1] = v11--;
    }
    while ( v11 != v8 - a4 );
  }

  v46 = a4;
  v13 = memcmp(s1, &s1[v49], v7);
  v14 = v46;
  if ( v13 )
  {
    v31 = v46 - v7;
    v32 = a2 - v46;
    if ( v46 - v7 < v7 )
    {
      v31 = v7;
    }

    v33 = 0;
    v50 = v31 + 1;
    while ( 1 )
    {
      v34 = v52[*(unsigned __int8 *)(a1 + v8 + v33) + 1];
      if ( v34 )
      {
        goto LABEL_x274;
      }

      if ( v7 >= v8 )
      {
        goto LABEL_x23A;
      }

      v35 = (unsigned __int8 *)(v7 + v33 + a1);
      if ( (unsigned __int8)s1[v7] == *v35 )
      {
        v37 = &s1[v7];
        v36 = v7;
        while ( ++v36 != v8 )
        {
          v39 = (unsigned __int8)*++v37;
          v38 = v39;
          v40 = *++v35;
          if ( v38 != v40 )
          {
            goto LABEL_x27C;
          }
        }

LABEL_x23A:
        if ( !v7 )
        {
          return a1 + v33;
        }

        v41 = (unsigned __int8 *)(v7 - 1 + v33 + a1);
        if ( *v41 == (unsigned __int8)s1[v7 - 1] )
        {
          v42 = &s1[v7 - 1];
          while ( v42 != s1 )
          {
            v44 = (unsigned __int8)*--v42;
            v43 = v44;
            v45 = *--v41;
            if ( v43 != v45 )
            {
              goto LABEL_x272;
            }
          }

          return a1 + v33;
        }

LABEL_x272:
        v34 = v50;

LABEL_x274:
        v33 += v34;
        goto LABEL_x276;
      }

      v36 = v7;

LABEL_x27C:
      v33 += 1 - v7 + v36;

LABEL_x276:
      if ( v33 > v32 )
      {
        return 0;
      }
    }
  }

  v47 = a2 - v46;
  v15 = 0;
  v51 = v14 - v49;
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = v52[*(unsigned __int8 *)(a1 + v8 + v15) + 1];
      if ( v17 )
      {
        v16 = 1;
        if ( v13 )
        {
          v16 = v17 >= v49;
        }

        v13 = 0;
        if ( !v16 )
        {
          v17 = v51;
        }

        v15 += v17;
        goto LABEL_x126;
      }

      v18 = v7;
      if ( v7 < v13 )
      {
        v18 = v13;
      }

      if ( v18 >= v8 )
      {
        break;
      }

      v19 = &s1[v18];
      v20 = (unsigned __int8 *)(v18 + v15 + a1);
      if ( (unsigned __int8)s1[v18] == *v20 )
      {
        while ( ++v18 != v8 )
        {
          v22 = (unsigned __int8)*++v19;
          v21 = v22;
          v23 = *++v20;
          if ( v21 != v23 )
          {
            goto LABEL_x1C4;
          }
        }

        break;
      }

LABEL_x1C4:
      v13 = 0;
      v15 += 1 - v7 + v18;

LABEL_x126:
      if ( v47 < v15 )
      {
        return 0;
      }
    }

    v24 = v7 - 1;
    if ( v7 > v13 )
    {
      v25 = (unsigned __int8 *)(v7 - 1 + v15 + a1);
      if ( *v25 == (unsigned __int8)s1[v7 - 1] )
      {
        v26 = &s1[v7 - 1];
        while ( v13 - 1 != v24 - 1 )
        {
          v28 = (unsigned __int8)*--v26;
          v27 = v28;
          v29 = *--v25;
          if ( v27 != v29 )
          {
            break;
          }

          --v24;
        }
      }
      else
      {
        v24 = v7;
      }
    }
    else
    {
      v24 = v7;
    }

    if ( v13 + 1 > v24 )
    {
      return a1 + v15;
    }

    v13 = v51;
    v15 += v49;
    if ( v47 < v15 )
    {
      return 0;
    }
  }
}
