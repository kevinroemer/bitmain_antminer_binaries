int __fastcall aes_xts_ctrl(int a1, int a2, int a3, int a4)
{
  int v4; // r2
  int v6; // r1
  int v7; // r3
  int v8; // r1

  v4 = *(_DWORD *)(a1 + 96);
  if ( a2 == 8 )
  {
    v6 = *(_DWORD *)(v4 + 496);
    v7 = *(_DWORD *)(a4 + 96);
    if ( v6 )
    {
      if ( v6 != v4 )
      {
        return 0;
      }

      *(_DWORD *)(v7 + 496) = v7;
    }

    v8 = *(_DWORD *)(v4 + 500);
    if ( !v8 )
    {
      return 1;
    }

    if ( v8 == v4 + 248 )
    {
      *(_DWORD *)(v7 + 500) = v7 + 248;
      return 1;
    }

    return 0;
  }

  if ( a2 )
  {
    return -1;
  }

  *(_DWORD *)(v4 + 496) = 0;
  *(_DWORD *)(v4 + 500) = 0;
  return 1;
}
