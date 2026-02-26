int __fastcall Curl_single_getsock(int *a1, _DWORD *a2, int a3)
{
  int v5; // r5
  int (*v6)(void); // r4
  int result; // r0
  int v8; // r2
  int v9; // r2
  int v10; // r3
  int v11; // r1

  v5 = *a1;
  v6 = *(int (**)(void))(a1[134] + 44);
  if ( v6 )
  {
    return v6();
  }

  if ( a3 <= 1 )
  {
    return *(_DWORD *)(a1[134] + 44);
  }

  v8 = *(_DWORD *)(v5 + 304);
  result = v8 & 0x15;
  if ( result == 1 )
  {
    v8 = a1[137];
  }
  else
  {
    result = 0;
  }

  if ( (*(_DWORD *)(v5 + 304) & 0x15) == 1 )
  {
    *a2 = v8;
    v8 = *(_DWORD *)(v5 + 304);
  }

  if ( (v8 & 0x2A) == 2 )
  {
    v9 = a1[138];
    if ( a1[137] == v9 )
    {
      v10 = 65536;
      if ( result )
      {
        return result | v10;
      }

      v11 = 0;
    }
    else
    {
      if ( result )
      {
        v10 = 131072;
      }
      else
      {
        v10 = 65536;
      }

      if ( result )
      {
        v11 = 1;
      }
      else
      {
        v11 = 0;
      }
    }

    a2[v11] = v9;
    return result | v10;
  }

  return result;
}
