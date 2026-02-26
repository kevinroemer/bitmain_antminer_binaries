int __fastcall update_timer(_DWORD *a1)
{
  int v2; // r2
  int v3; // r3
  int *v4; // r3
  int v5; // r0
  int v6; // r1
  int (__fastcall *v7)(_DWORD *, int, _DWORD); // r3
  int v9; // [sp+4h] [bp-8h] BYREF

  if ( !a1[45] )
  {
    return 0;
  }

  if ( a1[17] )
  {
    multi_timeout_part_1((int)a1, &v9);
    v2 = v9;
    if ( v9 >= 0 )
    {
      v3 = a1[17];
      if ( *(_DWORD *)(v3 + 12) == a1[47] && *(_DWORD *)(v3 + 16) == a1[48] )
      {
        return 0;
      }

      v4 = (int *)(v3 + 12);
      v5 = *v4;
      v6 = v4[1];
      v7 = (int (__fastcall *)(_DWORD *, int, _DWORD))a1[45];
      a1[47] = v5;
      a1[48] = v6;
      return v7(a1, v2, a1[46]);
    }
  }
  else
  {
    v9 = -1;
  }

  if ( !a1[47] && !a1[48] )
  {
    return 0;
  }

  a1[47] = 0;
  a1[48] = 0;
  return ((int (__fastcall *)(_DWORD *, int, _DWORD))a1[45])(a1, -1, a1[46]);
}
