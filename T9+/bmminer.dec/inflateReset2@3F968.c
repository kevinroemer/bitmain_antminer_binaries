int __fastcall inflateReset2(int a1, int a2)
{
  int v3; // r4
  _DWORD *v4; // r6
  int v5; // r7
  bool v6; // cc
  _DWORD *v7; // r3
  int v9; // r1

  v3 = a2;
  if ( !a1 )
  {
    return -2;
  }

  v4 = *(_DWORD **)(a1 + 28);
  if ( !v4 )
  {
    return -2;
  }

  if ( a2 >= 0 )
  {
    if ( a2 <= 47 )
    {
      v3 = a2 & 0xF;
    }

    v5 = (a2 >> 4) + 1;
  }
  else
  {
    v3 = -a2;
    v5 = 0;
  }

  v6 = v3 != 0;
  if ( v3 )
  {
    v6 = (unsigned int)(v3 - 8) > 7;
  }

  if ( v6 )
  {
    return -2;
  }

  if ( !v4[13] || v3 == v4[9] )
  {
    v7 = *(_DWORD **)(a1 + 28);
    v4[2] = v5;
    v4[9] = v3;
  }
  else
  {
    (*(void (__fastcall **)(_DWORD))(a1 + 36))(*(_DWORD *)(a1 + 40));
    v7 = *(_DWORD **)(a1 + 28);
    v4[13] = 0;
    v4[2] = v5;
    v4[9] = v3;
    if ( !v7 )
    {
      return -2;
    }
  }

  v9 = v7[2];
  v7[10] = 0;
  v7[11] = 0;
  v7[12] = 0;
  v7[7] = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  if ( v9 )
  {
    *(_DWORD *)(a1 + 48) = v9 & 1;
  }

  *v7 = 0;
  v7[1] = 0;
  v7[3] = 0;
  v7[8] = 0;
  v7[14] = 0;
  v7[15] = 0;
  v7[5] = 32768;
  v7[27] = v7 + 332;
  v7[20] = v7 + 332;
  v7[19] = v7 + 332;
  v7[1776] = 1;
  v7[1777] = -1;
  return 0;
}
