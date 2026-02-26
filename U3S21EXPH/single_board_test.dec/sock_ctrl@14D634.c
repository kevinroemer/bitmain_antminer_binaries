int __fastcall sock_ctrl(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v6; // r1
  _DWORD *v7; // [sp+0h] [bp-8h]
  int v8; // [sp+4h] [bp-4h]

  if ( a2 == 104 )
  {
    if ( a1 )
    {
      if ( a1[4] )
      {
        if ( a1[3] )
        {
          v8 = a3;
          v7 = a4;
          sub_4B3BC(a1[7], 2);
          sub_4B3EC(a1[7]);
          a4 = v7;
          a3 = v8;
        }

        a1[3] = 0;
        a1[5] = 0;
      }
    }

    v6 = *a4;
    a1[4] = a3;
    a1[3] = 1;
    a1[7] = v6;
    return 1;
  }

  if ( a2 <= 104 )
  {
    if ( a2 == 9 )
    {
      a1[4] = a3;
    }
    else
    {
      if ( a2 <= 9 )
      {
        if ( a2 != 8 )
        {
          return 0;
        }

        return a1[4];
      }

      if ( (unsigned int)(a2 - 11) > 1 )
      {
        return 0;
      }
    }

    return 1;
  }

  if ( a2 != 105 )
  {
    return 0;
  }

  if ( !a1[3] )
  {
    return -1;
  }

  if ( a4 )
  {
    *a4 = a1[7];
  }

  return a1[7];
}
