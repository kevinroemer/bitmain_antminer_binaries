int __fastcall json_array_set_new(_DWORD *a1, unsigned int a2, _DWORD *a3)
{
  _BOOL4 v5; // r3
  int v6; // r3
  int v7; // r6
  _DWORD *v8; // r0
  _DWORD *v9; // r3
  int v10; // r2
  int v11; // r1
  int v12; // r2
  int v14; // r3
  int v15; // r3

  if ( !a3 )
  {
    return -1;
  }

  if ( !a1 )
  {
    goto LABEL_x9FA;
  }

  v5 = a3 == a1;
  if ( *a1 != 1 )
  {
    v5 = 1;
  }

  if ( v5 || a1[3] <= a2 )
  {
LABEL_x9FA:
    v14 = a3[1];
    if ( v14 != -1 )
    {
      v15 = v14 - 1;
      a3[1] = v15;
      if ( !v15 )
      {
        json_delete(a3, a2);
      }
    }

    return -1;
  }
  else
  {
    v6 = a1[4];
    v7 = 4 * a2;
    v8 = *(_DWORD **)(v6 + 4 * a2);
    v9 = (_DWORD *)(v6 + 4 * a2);
    if ( !v8 )
    {
      goto LABEL_x9E6;
    }

    v10 = v8[1];
    v11 = v10 + 1;
    if ( v10 == -1 || (v12 = v10 - 1, (v8[1] = v12) != 0) )
    {
LABEL_x9E6:
      *v9 = a3;
      return 0;
    }
    else
    {
      json_delete(v8, v11);
      *(_DWORD *)(a1[4] + v7) = a3;
      return 0;
    }
  }
}
