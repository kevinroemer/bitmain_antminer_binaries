int __fastcall stream_get_part_3(int a1, int a2)
{
  int v2; // r3
  int v4; // r2
  int v5; // r3
  int v6; // r5
  int v7; // r2
  int result; // r0
  int v9; // r3
  int v10; // r2
  int v12; // r6
  unsigned int v13; // r0
  unsigned int v14; // r9
  int v15; // r5
  int v16; // r8
  int v17; // r3
  int v18; // r2

  v2 = *(_DWORD *)(a1 + 16);
  v4 = a1 + v2;
  v5 = v2 + 1;
  v6 = *(unsigned __int8 *)(v4 + 8);
  if ( !*(_BYTE *)(v4 + 8) )
  {
    result = (*(int (__fastcall **)(_DWORD))a1)(*(_DWORD *)(a1 + 4));
    v12 = result;
    if ( result == -1 )
    {
      *(_DWORD *)(a1 + 20) = -1;
      return result;
    }

    v6 = (unsigned __int8)result;
    *(_BYTE *)(a1 + 8) = result;
    *(_DWORD *)(a1 + 16) = 0;
    if ( (unsigned int)(result - 128) <= 127 )
    {
      v13 = utf8_check_first((unsigned __int8)result);
      v14 = v13;
      if ( !v13 )
      {
        goto LABEL_xF3E;
      }

      if ( v13 <= 1 )
      {
        _assert_fail("count >= 2", "compat/jansson-2.9/src/load.c", 188u, "stream_get");
      }

      v15 = a1 + 8;
      v16 = v13 + 7 + a1;
      do
      {
        *(_BYTE *)++v15 = (*(int (__fastcall **)(_DWORD))a1)(*(_DWORD *)(a1 + 4));
      }
      while ( v16 != v15 );

      if ( !utf8_check_full(a1 + 8, v14, 0) )
      {
LABEL_xF3E:
        *(_DWORD *)(a1 + 20) = -2;
        error_set(a2, (_DWORD *)a1, "unable to decode byte 0x%x", v12);
        return -2;
      }

      *(_BYTE *)(v14 + a1 + 8) = 0;
      v17 = *(_DWORD *)(a1 + 16);
      v18 = a1 + v17;
      v5 = v17 + 1;
      v6 = *(unsigned __int8 *)(v18 + 8);
    }
    else
    {
      v5 = 1;
      *(_BYTE *)(a1 + 9) = 0;
    }
  }

  v7 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 16) = v5;
  *(_DWORD *)(a1 + 36) = v7 + 1;
  if ( v6 == 10 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 24) = v9 + 1;
    *(_DWORD *)(a1 + 32) = v10;
    return 10;
  }
  else
  {
    if ( utf8_check_first(v6) )
    {
      ++*(_DWORD *)(a1 + 28);
    }

    return v6;
  }
}
