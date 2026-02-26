int __fastcall json_array_append_new(_DWORD *a1, _DWORD *a2)
{
  _BOOL4 v4; // r5
  int v5; // r3
  int v7; // r3
  int v8; // r3

  if ( !a2 )
  {
    return -1;
  }

  if ( !a1 )
  {
    goto LABEL_xD28;
  }

  v4 = a2 == a1;
  if ( *a1 != 1 )
  {
    v4 = 1;
  }

  if ( !v4 && json_array_grow(a1, 1, 1) )
  {
    v5 = a1[3];
    *(_DWORD *)(a1[4] + 4 * v5) = a2;
    a1[3] = v5 + 1;
    return 0;
  }
  else
  {
LABEL_xD28:
    v7 = a2[1];
    if ( v7 != -1 )
    {
      v8 = v7 - 1;
      a2[1] = v8;
      if ( !v8 )
      {
        json_delete(a2, (int)a2);
      }
    }

    return -1;
  }
}
