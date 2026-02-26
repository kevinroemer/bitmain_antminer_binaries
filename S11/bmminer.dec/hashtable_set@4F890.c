int __fastcall hashtable_set(int *a1, char *s, int a3)
{
  int v4; // r3
  int v7; // r4
  unsigned int v8; // r7
  size_t v9; // r8
  int v10; // r5
  int *v11; // r11
  int pair; // r0
  int v13; // r1
  int v14; // r4
  int v15; // r0
  int v16; // r3
  int v17; // r3
  int v19; // r5
  int v20; // r11
  _DWORD *v21; // r5
  _DWORD *v22; // r3
  _DWORD *v23; // r4
  int v24; // r8
  int v25; // r3
  int v26; // r1
  _DWORD *v27; // r0
  _DWORD *v28; // r1
  _DWORD *v29; // r2
  int v30; // r0
  _DWORD *v31; // r4
  int v32; // r3
  _DWORD *v33; // r2
  int v34; // r1
  int v35; // r3

  v4 = a1[2];
  if ( (unsigned int)*a1 >> v4 )
  {
    v19 = v4 + 1;
    v8 = 1 << (v4 + 1);
    v20 = jsonp_malloc(8 * v8);
    if ( !v20 )
    {
      return -1;
    }

    jsonp_free(a1[1]);
    a1[2] = v19;
    a1[1] = v20;
    v21 = a1 + 3;
    v22 = (_DWORD *)v20;
    if ( v8 )
    {
      do
      {
        v22[1] = v21;
        *v22 = v21;
        v22 += 2;
      }
      while ( (_DWORD *)(v20 + 8 * v8) != v22 );
    }
    else
    {
      v21 = a1 + 3;
    }

    v23 = (_DWORD *)a1[4];
    a1[3] = (int)v21;
    a1[4] = (int)v21;
    if ( v23 == v21 )
    {
      v7 = v20;
    }
    else
    {
      v24 = a1[1];
      do
      {
        while ( 1 )
        {
          v26 = v23[4] % v8;
          v27 = *(_DWORD **)(v20 + 8 * v26);
          v28 = (_DWORD *)(v20 + 8 * v26);
          v29 = (_DWORD *)v23[1];
          if ( v27 == v21 && (_DWORD *)v28[1] == v21 )
          {
            break;
          }

          v25 = *v27;
          v23[1] = v27;
          v20 = v24;
          *v23 = v25;
          *(_DWORD *)(*v27 + 4) = v23;
          *v27 = v23;
          *v28 = v23;
          v23 = v29;
          if ( v29 == v21 )
          {
            goto LABEL_x994;
          }
        }

        v20 = v24;
        *v23 = a1[3];
        v23[1] = v21;
        *(_DWORD *)(a1[3] + 4) = v23;
        a1[3] = (int)v23;
        v28[1] = v23;
        *v28 = v23;
        v23 = v29;
      }
      while ( v29 != v21 );

LABEL_x994:
      v7 = v24;
      v8 = 1 << a1[2];
    }
  }
  else
  {
    v7 = a1[1];
    v8 = 1 << v4;
  }

  v9 = strlen(s);
  v10 = hashlittle((unsigned __int8 *)s, v9, hashtable_seed);
  v11 = (int *)(v7 + 8 * ((v8 - 1) & v10));
  pair = hashtable_find_pair((int)a1, v11, s, v10);
  v14 = pair;
  if ( pair )
  {
    v15 = *(_DWORD *)(pair + 20);
    if ( !v15 || (v16 = *(_DWORD *)(v15 + 4), v16 == -1) || (v17 = v16 - 1, (*(_DWORD *)(v15 + 4) = v17) != 0) )
    {
      *(_DWORD *)(v14 + 20) = a3;
      return 0;
    }
    else
    {
      json_delete(v15, v13);
      *(_DWORD *)(v14 + 20) = a3;
      return 0;
    }
  }

  if ( v9 > 4294967270 )
  {
    return -1;
  }

  v30 = jsonp_malloc(v9 + 25);
  v31 = (_DWORD *)v30;
  if ( !v30 )
  {
    return -1;
  }

  *(_DWORD *)(v30 + 16) = v10;
  strncpy((char *)(v30 + 24), s, v9 + 1);
  v32 = *v11;
  v33 = v31 + 2;
  v31[5] = a3;
  v31[1] = v31;
  *v31 = v31;
  v31[3] = v31 + 2;
  v31[2] = v31 + 2;
  if ( (int *)v32 == a1 + 3 && v32 == v11[1] )
  {
    *v31 = a1[3];
    v31[1] = v32;
    *(_DWORD *)(a1[3] + 4) = v31;
    a1[3] = (int)v31;
    v11[1] = (int)v31;
    *v11 = (int)v31;
  }
  else
  {
    *v31 = *(_DWORD *)v32;
    v31[1] = v32;
    *(_DWORD *)(*(_DWORD *)v32 + 4) = v31;
    *(_DWORD *)v32 = v31;
    *v11 = (int)v31;
  }

  v34 = a1[5];
  v35 = *a1;
  v31[3] = a1 + 5;
  v31[2] = v34;
  *(_DWORD *)(a1[5] + 4) = v33;
  a1[5] = (int)v33;
  *a1 = v35 + 1;
  return 0;
}
