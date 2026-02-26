int __fastcall MDC2_Final(_DWORD *a1, unsigned __int8 *a2)
{
  int v4; // r2
  int v5; // r1
  _BOOL4 v6; // r3
  _BOOL4 v7; // r1
  int v9; // r3
  int v10; // r3
  unsigned __int8 *v11; // r3

  v4 = *(_DWORD *)a2;
  v5 = *((_DWORD *)a2 + 7) - 2;
  v6 = v5 == 0;
  if ( v4 )
  {
    v7 = 1;
  }
  else
  {
    v7 = v5 == 0;
  }

  if ( v7 )
  {
    if ( v6 )
    {
      v11 = &a2[v4++];
      v11[4] = -128;
    }

    memset(&a2[v4 + 4], 0, 8 - v4);
    mdc2_body(a2, a2 + 4, 8u);
  }

  v9 = *((_DWORD *)a2 + 4);
  *a1 = *((_DWORD *)a2 + 3);
  a1[1] = v9;
  v10 = *((_DWORD *)a2 + 6);
  a1[2] = *((_DWORD *)a2 + 5);
  a1[3] = v10;
  return 1;
}
