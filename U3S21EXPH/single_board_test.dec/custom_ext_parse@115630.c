int __fastcall custom_ext_parse(int a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  int v6; // r4
  unsigned __int16 **v7; // r4
  unsigned __int16 *v8; // r4
  unsigned __int16 *v9; // r7
  unsigned __int16 **v10; // t0
  unsigned __int16 *v11; // r5
  unsigned __int16 v13; // r5
  int (__fastcall *v14)(int, int); // r6
  int v15; // [sp+4h] [bp-8h]

  v6 = *(_DWORD *)(a1 + 152);
  if ( a2 )
  {
    v7 = (unsigned __int16 **)(v6 + 356);
  }
  else
  {
    v7 = (unsigned __int16 **)(v6 + 348);
  }

  v10 = v7;
  v8 = *v7;
  v9 = v10[1];
  if ( !v9 )
  {
    return 1;
  }

  if ( a3 != *v8 )
  {
    v11 = nullptr;
    do
    {
      v11 = (unsigned __int16 *)((char *)v11 + 1);
      v8 += 12;
      if ( v11 == v9 )
      {
        return 1;
      }
    }
    while ( a3 != *v8 );
  }

  v13 = v8[1];
  if ( a2 || (v13 & 2) != 0 )
  {
    if ( (v13 & 1) == 0 )
    {
      v14 = *((int (__fastcall **)(int, int))v8 + 4);
      v8[1] = v13 | 1;
      if ( v14 )
      {
        v15 = *((_DWORD *)v8 + 5);
        return v14(a1, a3);
      }

      return 1;
    }

    *a6 = 50;
    return 0;
  }
  else
  {
    *a6 = 110;
    return 0;
  }
}
