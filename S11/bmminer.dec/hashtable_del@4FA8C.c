int __fastcall hashtable_del(_DWORD *a1, char *s)
{
  size_t v4; // r0
  int v5; // r0
  int v6; // r7
  int v7; // r5
  int *v8; // r8
  _DWORD *pair; // r0
  _DWORD *v10; // r1
  _DWORD *v11; // r4
  _DWORD *v12; // r3
  int v13; // r2
  _DWORD *v14; // r1
  int v15; // r2
  int v16; // r0
  int v17; // r3
  int v18; // r3
  int v19; // r3
  bool v21; // zf

  v4 = strlen(s);
  v5 = hashlittle((unsigned __int8 *)s, v4, hashtable_seed);
  v6 = a1[1];
  v7 = v5 & ((1 << a1[2]) - 1);
  v8 = (int *)(v6 + 8 * v7);
  pair = (_DWORD *)hashtable_find_pair((int)a1, v8, s, v5);
  if ( !pair )
  {
    return -1;
  }

  v11 = pair;
  v12 = (_DWORD *)v8[1];
  if ( pair == *(_DWORD **)(v6 + 8 * v7) )
  {
    v21 = pair == v12;
    if ( pair == v12 )
    {
      v10 = a1 + 3;
      v13 = pair[1];
      v12 = (_DWORD *)*pair;
      v8[1] = (int)(a1 + 3);
    }
    else
    {
      v13 = pair[1];
    }

    if ( v21 )
    {
      *(_DWORD *)(v6 + 8 * v7) = v10;
    }
    else
    {
      v12 = (_DWORD *)*pair;
    }

    if ( !v21 )
    {
      *(_DWORD *)(v6 + 8 * v7) = v13;
    }
  }
  else
  {
    v21 = pair == v12;
    v12 = (_DWORD *)*pair;
    v13 = pair[1];
    if ( v21 )
    {
      v8[1] = (int)v12;
    }
  }

  v12[1] = v13;
  v14 = (_DWORD *)pair[1];
  v15 = pair[3];
  v16 = pair[5];
  *v14 = v12;
  v17 = v11[2];
  *(_DWORD *)(v17 + 4) = v15;
  *(_DWORD *)v11[3] = v17;
  if ( v16 )
  {
    v18 = *(_DWORD *)(v16 + 4);
    if ( v18 != -1 )
    {
      v19 = v18 - 1;
      *(_DWORD *)(v16 + 4) = v19;
      if ( !v19 )
      {
        json_delete(v16, v14);
      }
    }
  }

  jsonp_free(v11);
  --*a1;
  return 0;
}
