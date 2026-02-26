int __fastcall equal_wildcard(unsigned __int8 *a1, unsigned int a2, const char *a3, unsigned int a4, unsigned int a5)
{
  unsigned __int8 *v5; // r11
  unsigned int v6; // r7
  int v7; // r8
  const char *v8; // r6
  const char *v9; // r9
  int v10; // r4
  int v11; // r5
  const char *v12; // r0
  int v13; // r2
  int v14; // t1
  int result; // r0
  int v16; // r8
  int v17; // r7
  _BYTE *v18; // r4
  _BOOL4 v19; // r1
  int v20; // r1
  unsigned __int8 *v21; // r0
  unsigned int v22; // r3
  bool v23; // zf
  unsigned __int8 *v24; // r2
  unsigned __int8 *v25; // r1
  const char *v26; // r1
  int v27; // r3
  unsigned __int8 *v28; // r6
  int v29; // t1
  int v30; // t1
  int v31; // r2
  const char *v32; // r1
  const char *v33; // r3
  int v34; // t1
  int v35; // t1
  unsigned __int8 *v36; // r5
  int v37; // r3
  int v38; // r2
  unsigned __int8 *v39; // r8
  const char *v40; // r0
  unsigned __int8 *v41; // r1
  int v42; // t1
  int v43; // t1
  unsigned __int8 *v44; // r4
  int v45; // r3
  unsigned __int8 *v46; // r2
  int v47; // r3
  int v48; // t1
  unsigned int v49; // r1
  bool v50; // cc
  unsigned __int8 *v51; // r2
  int v52; // r3
  int v53; // t1
  unsigned int v54; // r2
  bool v55; // cc

  v5 = a1;
  v6 = a2;
  if ( a4 > 1 && *a3 == 46 )
  {
    goto LABEL_x68016;
  }

  if ( !a2 )
  {
    if ( (a5 & 0x8000) == 0 )
    {
      goto LABEL_x680B6;
    }

    goto LABEL_x68238;
  }

  v7 = 0;
  v8 = (const char *)a1;
  v9 = nullptr;
  v10 = 0;
  v11 = 1;
  do
  {
    while ( 1 )
    {
      v12 = v8;
      v14 = *(unsigned __int8 *)v8++;
      v13 = v14;
      if ( v14 != 42 )
      {
        break;
      }

      v19 = v10 == v6 - 1 || *(unsigned __int8 *)v8 == 46;
      if ( v9 || v11 & 8 | v7 || (a5 & 4) != 0 && (!v19 || !(v11 & 1)) || !(v19 | v11 & 1) )
      {
LABEL_x68012:
        v5 = a1;
        goto LABEL_x68016;
      }

      v11 &= ~1u;
      v9 = v12;
      v7 = 0;

LABEL_x67F46:
      if ( ++v10 == v6 )
      {
        goto LABEL_x67F82;
      }
    }

    if ( (v13 & 0xFFFFFFDF) - 65 > 25 && (unsigned int)(v13 - 48) > 9 )
    {
      if ( v13 == 46 )
      {
        if ( (v11 & 5) != 0 )
        {
          goto LABEL_x68012;
        }

        ++v7;
        v11 = 1;
      }
      else
      {
        if ( v13 != 45 || (v11 & 4) != 0 )
        {
          goto LABEL_x68012;
        }

        v11 |= 4u;
      }

      goto LABEL_x67F46;
    }

    if ( (v11 & 1) != 0 && v6 - v10 > 3 && !sub_4B42C(v12, "xn--", 4u) )
    {
      v11 |= 8u;
    }

    ++v10;
    v11 &= 4294967290u;
  }
  while ( v10 != v6 );

LABEL_x67F82:
  result = v11 & 5;
  v5 = a1;
  if ( (v11 & 5) == 0 && v7 > 1 && v9 )
  {
    v16 = &a1[v10] - (unsigned __int8 *)v9;
    v17 = v9 - (const char *)a1;
    v18 = (_BYTE *)(v16 - 1);
    if ( a4 < v16 - 1 + v9 - (const char *)a1 )
    {
      return result;
    }

    if ( v17 )
    {
      result = *a1;
      v31 = *(unsigned __int8 *)a3;
      if ( *a1 )
      {
        v32 = a3;
        v33 = (const char *)a1;
        while ( 1 )
        {
          if ( result != v31 )
          {
            if ( (unsigned int)(result - 65) <= 25 )
            {
              result = (unsigned __int8)(result + 32);
            }

            if ( (unsigned int)(v31 - 65) <= 25 )
            {
              v31 = (unsigned __int8)(v31 + 32);
            }

            if ( result != v31 )
            {
              return 0;
            }
          }

          if ( v33 == v9 - 1 )
          {
            goto LABEL_x6811C;
          }

          v34 = *(unsigned __int8 *)++v33;
          result = v34;
          v35 = *(unsigned __int8 *)++v32;
          v31 = v35;
          if ( !result )
          {
            return result;
          }
        }
      }

      return result;
    }

LABEL_x6811C:
    v36 = (unsigned __int8 *)&a3[a4 - (_DWORD)v18];
    if ( v16 != 1 )
    {
      v37 = (unsigned __int8)a3[a4 - (_DWORD)v18];
      v38 = *((unsigned __int8 *)v9 + 1);
      if ( a3[a4 - (_DWORD)v18] )
      {
        v39 = (unsigned __int8 *)&v9[v16];
        v40 = &a3[a4 - (_DWORD)v18];
        v41 = (unsigned __int8 *)(v9 + 2);
        while ( 1 )
        {
          if ( v37 != v38 )
          {
            if ( (unsigned int)(v37 - 65) <= 25 )
            {
              v37 = (unsigned __int8)(v37 + 32);
            }

            if ( (unsigned int)(v38 - 65) <= 25 )
            {
              v38 = (unsigned __int8)(v38 + 32);
            }

            if ( v37 != v38 )
            {
              break;
            }
          }

          if ( v41 == v39 )
          {
            goto LABEL_x68172;
          }

          v42 = *(unsigned __int8 *)++v40;
          v37 = v42;
          v43 = *v41++;
          v38 = v43;
          if ( !v37 )
          {
            return 0;
          }
        }
      }

      return 0;
    }

LABEL_x68172:
    v44 = (unsigned __int8 *)&a3[v17];
    if ( !v17 && v9[1] == 46 )
    {
      if ( v44 == v36 )
      {
        return 0;
      }

      v45 = (a5 >> 3) & 1;
    }
    else
    {
      if ( a4 > 3 )
      {
        result = sub_4B42C(a3, "xn--", 4u);
        if ( !result )
        {
          return result;
        }
      }

      v45 = 0;
    }

    if ( (v36 != v44 + 1 || a3[v17] != 42) && v44 != v36 )
    {
      if ( v45 )
      {
        v46 = (unsigned __int8 *)&a3[v17];
        while ( 1 )
        {
          v48 = *v46++;
          v47 = v48;
          v49 = v48 - 65;
          v50 = (unsigned int)(v48 - 48) > 9;
          if ( (unsigned int)(v48 - 48) > 9 )
          {
            v50 = v49 > 25;
          }

          if ( v50 && (unsigned int)(v47 - 97) > 25 && v47 != 45 && v47 != 46 )
          {
            break;
          }

          if ( v36 == v46 )
          {
            return 1;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v53 = *v44++;
          v52 = v53;
          v54 = v53 - 48;
          v55 = (unsigned int)(v53 - 65) > 25;
          if ( (unsigned int)(v53 - 65) > 25 )
          {
            v55 = v54 > 9;
          }

          if ( v55 && (unsigned int)(v52 - 97) > 25 && v52 != 45 )
          {
            break;
          }

          if ( v36 == v44 )
          {
            return 1;
          }
        }
      }

      return 0;
    }

    return 1;
  }

LABEL_x68016:
  if ( (a5 & 0x8000) == 0 )
  {
    goto LABEL_x680B6;
  }

  if ( a4 >= v6 || (v20 = *v5) == 0 )
  {
LABEL_x68238:
    v22 = v6;
    v24 = v5;
    goto LABEL_x6805A;
  }

  if ( (a5 & 0x10) != 0 )
  {
    v21 = v5;
    v22 = v6;
    while ( 1 )
    {
      v23 = v20 == 46;
      v24 = v21++;
      v25 = v21;
      if ( v23 )
      {
        break;
      }

      if ( a4 >= --v22 )
      {
        goto LABEL_x681EC;
      }

      v20 = v24[1];
      if ( !v24[1] )
      {
        v24 = v21;
        break;
      }
    }
  }
  else
  {
    v51 = v5 + 1;
    v22 = v6;
    do
    {
      --v22;
      v25 = v51++;
    }
    while ( a4 < v22 && *v25 );

LABEL_x681EC:
    v24 = v25;
  }

LABEL_x6805A:
  if ( a4 == v22 )
  {
    v6 = a4;
    goto LABEL_x68062;
  }

LABEL_x680B6:
  if ( a4 != v6 )
  {
    return 0;
  }

  v24 = v5;

LABEL_x68062:
  if ( !v6 )
  {
    return 1;
  }

  v26 = a3;
  result = *v24;
  v27 = *(unsigned __int8 *)a3;
  if ( *v24 )
  {
    v28 = &v24[v6 - 1];
    while ( 1 )
    {
      if ( result != v27 )
      {
        if ( (unsigned int)(result - 65) <= 25 )
        {
          result = (unsigned __int8)(result + 32);
        }

        if ( (unsigned int)(v27 - 65) <= 25 )
        {
          v27 = (unsigned __int8)(v27 + 32);
        }

        if ( result != v27 )
        {
          break;
        }
      }

      if ( v24 == v28 )
      {
        return 1;
      }

      v29 = *++v24;
      result = v29;
      v30 = *(unsigned __int8 *)++v26;
      v27 = v30;
      if ( !result )
      {
        return result;
      }
    }

    return 0;
  }

  return result;
}
