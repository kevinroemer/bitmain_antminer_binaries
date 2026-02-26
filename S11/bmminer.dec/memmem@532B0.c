int __fastcall memmem(unsigned int a1, unsigned int a2, char *a3, unsigned int a4)
{
  unsigned int v4; // r9
  unsigned int v9; // r0
  bool v10; // zf
  int result; // r0
  unsigned int v12; // r4
  size_t v13; // r11
  unsigned int v14; // r0
  size_t v15; // r12
  size_t v16; // r3
  char *v17; // r1
  unsigned __int8 *v18; // r2
  int v19; // r6
  int v20; // t1
  int v21; // t1
  unsigned int v22; // r1
  unsigned __int8 *v23; // r2
  char *v24; // r4
  int v25; // r7
  int v26; // t1
  int v27; // t1
  size_t v28; // r0
  size_t v29; // r10
  unsigned int v30; // r2
  unsigned int v31; // lr
  unsigned __int8 *v32; // r1
  size_t v33; // r3
  char *v34; // r4
  int v35; // r7
  int v36; // t1
  int v37; // t1
  unsigned __int8 *v38; // r1
  char *v39; // r3
  int v40; // r6
  int v41; // t1
  int v42; // t1
  unsigned int v43; // [sp+4h] [bp-20h]
  int v44; // [sp+8h] [bp-1Ch]
  int v45; // [sp+1Ch] [bp-8h] BYREF

  v4 = a1;
  if ( !a4 )
  {
    return v4;
  }

  if ( a4 > a2 )
  {
    return 0;
  }

  if ( a4 > 31 )
  {
    return two_way_long_needle(a1, a2, a3, a4);
  }

  v9 = rpl_memchr(a1, *a3, a2);
  v10 = a4 == 1;
  if ( a4 != 1 )
  {
    v10 = v9 == 0;
  }

  v4 = v9;
  result = v10;
  if ( v10 )
  {
    return v4;
  }

  v12 = a2 - (v4 - a1);
  if ( a4 <= v12 )
  {
    if ( a4 > 2 )
    {
      v13 = critical_factorization_part_0((int)a3, a4, &v45);
      v44 = v45;
    }
    else
    {
      v13 = a4 - 1;
      v44 = 1;
      v45 = 1;
    }

    v14 = memcmp(a3, &a3[v44], v13);
    if ( !v14 )
    {
      v43 = v12 - a4;
      v15 = 0;
      while ( 1 )
      {
        v16 = v13;
        if ( v13 < v15 )
        {
          v16 = v15;
        }

        if ( a4 > v16 )
        {
          v17 = &a3[v16];
          v18 = (unsigned __int8 *)(v16 + v14 + v4);
          if ( (unsigned __int8)a3[v16] != *v18 )
          {
LABEL_x3C6:
            v15 = 0;
            v14 += 1 - v13 + v16;
            goto LABEL_x3A6;
          }

          while ( a4 != ++v16 )
          {
            v20 = (unsigned __int8)*++v17;
            v19 = v20;
            v21 = *++v18;
            if ( v19 != v21 )
            {
              goto LABEL_x3C6;
            }
          }
        }

        v22 = v13 - 1;
        if ( v13 > v15 && (v23 = (unsigned __int8 *)(v13 - 1 + v14 + v4), *v23 == (unsigned __int8)a3[v13 - 1]) )
        {
          v24 = &a3[v13 - 1];
          while ( v22 - 1 != v15 - 1 )
          {
            v26 = (unsigned __int8)*--v24;
            v25 = v26;
            v27 = *--v23;
            if ( v25 != v27 )
            {
              break;
            }

            --v22;
          }
        }
        else
        {
          v22 = v13;
        }

        if ( v15 + 1 > v22 )
        {
          return v14 + v4;
        }

        v15 = a4 - v44;
        v14 += v44;

LABEL_x3A6:
        if ( v43 < v14 )
        {
          return 0;
        }
      }
    }

    v28 = a4 - v13;
    v29 = v13 - 1;
    v30 = v12 - a4;
    if ( a4 - v13 < v13 )
    {
      v28 = v13;
    }

    v31 = 0;
    v45 = v28 + 1;
    while ( 1 )
    {
      if ( a4 <= v13 )
      {
        goto LABEL_x42E;
      }

      v32 = (unsigned __int8 *)(v13 + v31 + v4);
      if ( *v32 == (unsigned __int8)a3[v13] )
      {
        v34 = &a3[v13];
        v33 = v13;
        while ( a4 != ++v33 )
        {
          v36 = (unsigned __int8)*++v34;
          v35 = v36;
          v37 = *++v32;
          if ( v35 != v37 )
          {
            goto LABEL_x462;
          }
        }

LABEL_x42E:
        if ( !v13 )
        {
          return v4 + v31;
        }

        v38 = (unsigned __int8 *)(v29 + v31 + v4);
        if ( *v38 == (unsigned __int8)a3[v29] )
        {
          v39 = &a3[v29];
          while ( v39 != a3 )
          {
            v41 = (unsigned __int8)*--v39;
            v40 = v41;
            v42 = *--v38;
            if ( v40 != v42 )
            {
              goto LABEL_x46E;
            }
          }

          return v4 + v31;
        }

LABEL_x46E:
        v31 += v28 + 1;
        goto LABEL_x468;
      }

      v33 = v13;

LABEL_x462:
      v31 += 1 - v13 + v33;

LABEL_x468:
      if ( v30 < v31 )
      {
        return 0;
      }
    }
  }

  return result;
}
