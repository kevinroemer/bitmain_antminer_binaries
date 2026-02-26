int __fastcall mem_ctrl(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v6; // r6
  int result; // r0
  int v8; // r3
  int v9; // r2
  int v10; // r1
  int v11; // r1
  void *v12; // r0
  _DWORD *v13; // [sp+0h] [bp-8h]
  int v14; // [sp+4h] [bp-4h]

  v6 = a1[8];
  if ( a2 == 10 )
  {
    return *(_DWORD *)v6;
  }

  if ( a2 <= 10 )
  {
    if ( a2 == 3 )
    {
      result = *(_DWORD *)v6;
      if ( a4 )
      {
        *a4 = *(_DWORD *)(v6 + 4);
      }
    }
    else
    {
      if ( a2 > 3 )
      {
        if ( a2 == 8 )
        {
          return a1[4];
        }

        if ( a2 == 9 )
        {
          a1[4] = a3;
          return 1;
        }

        return 0;
      }

      if ( a2 != 1 )
      {
        if ( a2 == 2 )
        {
          return *(_DWORD *)v6 == 0;
        }

        return 0;
      }

      v8 = *(_DWORD *)(v6 + 4);
      if ( v8 )
      {
        if ( (a1[5] & 0x200) != 0 )
        {
          v9 = *(_DWORD *)(v6 + 8);
          v10 = *(_DWORD *)v6;
          *(_DWORD *)v6 = v9;
          *(_DWORD *)(v6 + 4) = v8 + v10 - v9;
          return 1;
        }
        else
        {
          memset(*(void **)(v6 + 4), 0, *(_DWORD *)(v6 + 8));
          *(_DWORD *)v6 = 0;
          return a2;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  else
  {
    if ( a2 != 114 )
    {
      if ( a2 > 114 )
      {
        if ( a2 != 115 )
        {
          if ( a2 == 130 )
          {
            a1[7] = a3;
            return 1;
          }

          return 0;
        }

        if ( a4 )
        {
          *a4 = v6;
          return 1;
        }
      }

      else if ( a2 > 12 )
      {
        return 0;
      }

      return 1;
    }

    if ( a1[4] )
    {
      if ( a1[3] )
      {
        if ( v6 )
        {
          v11 = a1[5];
          v12 = (void *)a1[8];
          if ( (v11 & 0x200) != 0 )
          {
            *(_DWORD *)(v6 + 4) = 0;
          }

          v14 = a3;
          v13 = a4;
          BUF_MEM_free(v12);
          a4 = v13;
          a3 = v14;
        }
      }
    }

    a1[4] = a3;
    a1[8] = a4;
    return 1;
  }

  return result;
}
