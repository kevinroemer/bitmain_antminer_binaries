int __fastcall asn1_utctime_to_tm_part_0(int *a1, int *a2)
{
  int v3; // r6
  int v4; // r9
  int v5; // r3
  int v6; // r4
  unsigned __int8 *v7; // r1
  int i; // r2
  int v9; // r5
  int v10; // r7
  int v11; // r0
  int v12; // r5
  int result; // r0
  int v14; // r0
  bool v15; // zf
  bool v16; // zf
  int v17; // r8
  int v18; // r9
  int v19; // r5
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r0
  int v24; // r3
  bool v25; // cc
  int v26; // r3
  int v27; // r3
  unsigned __int8 *v28; // r9
  int v29; // r2
  int v30; // r3
  int v31; // r2
  int j; // [sp+4h] [bp-8h]

  v3 = *a2;
  v4 = a2[2];
  if ( *a2 <= 10 )
  {
    return 0;
  }

  v5 = 0;
  v6 = 0;
  v7 = (unsigned __int8 *)(v4 + 2);
  for ( i = 1; ; ++i )
  {
    v9 = *(v7 - 2) - 48;
    if ( (unsigned __int8)v9 > 9u )
    {
      return 0;
    }

    if ( v3 < v6 + 1 )
    {
      return 0;
    }

    v10 = *(v7 - 1);
    if ( (unsigned int)(v10 - 48) > 9 )
    {
      return 0;
    }

    v6 += 2;
    v11 = v10 + 10 * v9;
    v12 = v11 - 48;
    if ( v3 < v6 || v12 < min_9286[v5] || v12 > max_9287[v5] )
    {
      return 0;
    }

    if ( a1 )
    {
      switch ( i )
      {
        case 2:
          a1[4] = v11 - 49;
          goto LABEL_xEF8C;

        case 3:
          a1[3] = v12;
          goto LABEL_xEF8C;

        case 4:
          a1[2] = v12;
          goto LABEL_xEF8C;

        case 5:
          a1[1] = v12;
          goto LABEL_xEF8C;

        case 6:
          *a1 = v12;
          v14 = *(unsigned __int8 *)(v4 + v6);
          goto LABEL_xEFE2;

        default:
          if ( v12 <= 49 )
          {
            v12 = v11 + 52;
          }

          a1[5] = v12;
          break;
      }
    }

    if ( i == 6 )
    {
      v14 = *(unsigned __int8 *)(v4 + v6);
      goto LABEL_xEFE2;
    }

LABEL_xEF8C:
    if ( i == 5 )
    {
      v14 = *(unsigned __int8 *)(v4 + v6);
      v15 = v14 == 90;
      if ( v14 != 90 )
      {
        v15 = v14 == 43;
      }

      if ( v15 || v14 == 45 )
      {
        break;
      }
    }

    v7 += 2;
    ++v5;
  }

  if ( a1 )
  {
    *a1 = 0;
    v14 = *v7;
  }

LABEL_xEFE2:
  if ( v14 == 90 )
  {
    return v3 == ++v6;
  }

  v16 = v14 == 45;
  if ( v14 != 45 )
  {
    v16 = v14 == 43;
  }

  if ( !v16 )
  {
    return v3 == v6;
  }

  v17 = v14 == 45 ? -1 : 1;
  if ( v3 <= v6 + 4 )
  {
    return 0;
  }

  if ( a1 )
  {
    v18 = v4 + v6;
    v19 = v6 + 3;
    v20 = 6;
    v21 = 0;
    for ( j = 7; ; ++j )
    {
      v6 = v19;
      v22 = *(unsigned __int8 *)(v18 + 1) - 48;
      v23 = 5 * v22;
      if ( (unsigned __int8)v22 > 9u )
      {
        break;
      }

      v24 = *(unsigned __int8 *)(v18 + 2);
      v25 = (unsigned int)(v24 - 48) > 9;
      v26 = v24 + 2 * v23 - 48;
      if ( v25 )
      {
        break;
      }

      v21 += 60 * v26;
      if ( v26 < min_9286[v20] || v26 > max_9287[v20] )
      {
        break;
      }

      if ( v20 == 6 )
      {
        v21 = 3600 * v26;
      }

      else if ( j == 8 )
      {
        if ( !v21 )
        {
          return v3 == v6;
        }

        result = OPENSSL_gmtime_adj(a1, 0, v21 * v17);
        if ( result )
        {
          return v3 == v6;
        }

        return result;
      }

      v18 += 2;
      v19 += 2;
      ++v20;
    }

    return 0;
  }

  v27 = *(unsigned __int8 *)(v4 + v6 + 1) - 48;
  if ( (unsigned __int8)v27 <= 9u )
  {
    v28 = (unsigned __int8 *)(v4 + v6);
    v29 = v28[2];
    if ( (unsigned int)(v29 - 48) <= 9 && (unsigned int)(v29 + 10 * v27 - 48) <= 12 )
    {
      v30 = v28[3] - 48;
      if ( (unsigned __int8)v30 <= 9u )
      {
        v31 = v28[4];
        if ( (unsigned int)(v31 - 48) <= 9 && (unsigned int)(v31 + 10 * v30 - 48) < 60 )
        {
          v6 += 5;
          return v3 == v6;
        }

        return 0;
      }
    }
  }

  return 0;
}
