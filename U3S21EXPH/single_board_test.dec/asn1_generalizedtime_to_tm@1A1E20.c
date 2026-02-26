_DWORD *__fastcall asn1_generalizedtime_to_tm(_DWORD *result, int *a2)
{
  int v2; // r6
  int v3; // r11
  int v4; // r3
  int v5; // r4
  unsigned __int8 *v6; // r1
  int i; // r2
  int v8; // r5
  int v9; // r7
  int v10; // r12
  int v11; // r5
  int v12; // r5
  bool v13; // zf
  int v15; // r9
  int v16; // r11
  int v17; // r1
  int v18; // r12
  int v19; // r2
  int j; // r0
  int v21; // r3
  int v22; // r8
  int v23; // r3
  bool v24; // cc
  int v25; // r3
  int v26; // r2
  int v27; // r3
  unsigned __int8 *v28; // r11
  int v29; // r2
  int v30; // r3
  int v31; // r2
  _DWORD *v32; // [sp+4h] [bp-8h]

  if ( a2[1] != 24 )
  {
    return nullptr;
  }

  v2 = *a2;
  v3 = a2[2];
  if ( *a2 <= 12 )
  {
    return nullptr;
  }

  v4 = 0;
  v5 = 0;
  v6 = (unsigned __int8 *)(v3 + 2);
  for ( i = 1; ; ++i )
  {
    v8 = *(v6 - 2) - 48;
    if ( (unsigned __int8)v8 > 9u )
    {
      return nullptr;
    }

    if ( v2 < v5 + 1 )
    {
      return nullptr;
    }

    v9 = *(v6 - 1);
    if ( (unsigned int)(v9 - 48) > 9 )
    {
      return nullptr;
    }

    v5 += 2;
    v10 = v9 + 10 * v8;
    v11 = v10 - 48;
    if ( v2 < v5 || v11 < min_9286_0[v4] || v11 > max_9287_0[v4] )
    {
      return nullptr;
    }

    if ( result )
    {
      switch ( i )
      {
        case 2:
          result[5] += v11;
          goto LABEL_x1EBE;

        case 3:
          result[4] = v10 - 49;
          goto LABEL_x1EBE;

        case 4:
          result[3] = v11;
          goto LABEL_x1EBE;

        case 5:
          result[2] = v11;
          goto LABEL_x1EBE;

        case 6:
          result[1] = v11;
          goto LABEL_x1EBE;

        case 7:
          *result = v11;
          v12 = *(unsigned __int8 *)(v3 + v5);
          goto LABEL_x1F06;

        default:
          result[5] = 100 * v11 - 1900;
          break;
      }
    }

    if ( i == 7 )
    {
      v12 = *(unsigned __int8 *)(v3 + v5);
      goto LABEL_x1F06;
    }

LABEL_x1EBE:
    if ( i == 6 )
    {
      v12 = *(unsigned __int8 *)(v3 + v5);
      v13 = v12 == 90;
      if ( v12 != 90 )
      {
        v13 = v12 == 43;
      }

      if ( v13 || v12 == 45 )
      {
        break;
      }
    }

    v6 += 2;
    ++v4;
  }

  if ( result )
  {
    *result = 0;
    v12 = *v6;
  }

LABEL_x1F06:
  if ( v12 == 46 )
  {
    v26 = v5 + 1;
    if ( v2 < v5 + 1 )
    {
      return nullptr;
    }

    if ( (unsigned int)*(unsigned __int8 *)(v3 + v26) - 48 > 9 )
    {
      return nullptr;
    }

    ++v5;
    do
    {
      ++v5;
      v12 = *(unsigned __int8 *)(v3 + v5);
    }
    while ( (unsigned int)(v12 - 48) <= 9 && v2 >= v5 );

    if ( v26 == v5 )
    {
      return nullptr;
    }
  }

  if ( v12 == 90 )
  {
    return (_DWORD *)(++v5 == v2);
  }

  if ( v12 == 43 || v12 == 45 )
  {
    if ( v12 == 45 )
    {
      v15 = -1;
    }
    else
    {
      v15 = 1;
    }

    if ( v2 <= v5 + 4 )
    {
      return nullptr;
    }

    if ( result )
    {
      v32 = result;
      v16 = v3 + v5;
      v17 = 7;
      v18 = 8;
      v19 = 0;
      for ( j = v5 + 3; ; j += 2 )
      {
        v5 = j;
        v21 = *(unsigned __int8 *)(v16 + 1) - 48;
        v22 = 5 * v21;
        if ( (unsigned __int8)v21 > 9u )
        {
          break;
        }

        v23 = *(unsigned __int8 *)(v16 + 2);
        v24 = (unsigned int)(v23 - 48) > 9;
        v25 = v23 + 2 * v22 - 48;
        if ( v24 )
        {
          break;
        }

        v19 += 60 * v25;
        if ( v25 < min_9286_0[v17] || v25 > max_9287_0[v17] )
        {
          break;
        }

        if ( v17 == 7 )
        {
          v19 = 3600 * v25;
        }

        else if ( v18 == 9 )
        {
          if ( v19 )
          {
            result = (_DWORD *)OPENSSL_gmtime_adj(v32, 0, v15 * v19);
            if ( !result )
            {
              return result;
            }
          }

          return (_DWORD *)(v5 == v2);
        }

        v16 += 2;
        ++v18;
        ++v17;
      }

      return nullptr;
    }

    v27 = *(unsigned __int8 *)(v3 + v5 + 1) - 48;
    if ( (unsigned __int8)v27 <= 9u )
    {
      v28 = (unsigned __int8 *)(v3 + v5);
      v29 = v28[2];
      if ( (unsigned int)(v29 - 48) <= 9 && (unsigned int)(v29 + 10 * v27 - 48) <= 12 )
      {
        v30 = v28[3] - 48;
        if ( (unsigned __int8)v30 <= 9u )
        {
          v31 = v28[4];
          if ( (unsigned int)(v31 - 48) <= 9 && (unsigned int)(v31 + 10 * v30 - 48) < 60 )
          {
            v5 += 5;
            return (_DWORD *)(v5 == v2);
          }

          return nullptr;
        }
      }
    }
  }
  else
  {
    result = nullptr;
    if ( !v12 )
    {
      return (_DWORD *)(v5 == v2);
    }
  }

  return result;
}
