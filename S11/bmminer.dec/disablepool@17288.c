int __fastcall disablepool(unsigned int *a1, int a2, char *nptr, unsigned __int8 a4, int a5)
{
  int v5; // r2
  int v6; // r1
  unsigned int *v7; // r6
  int v9; // r0
  int v10; // r7
  int v11; // r4
  unsigned __int8 v13; // [sp+18h] [bp+18h]

  if ( total_pools )
  {
    if ( nptr && *nptr )
    {
      v7 = a1;
      v9 = strtol(nptr, nullptr, 10);
      v10 = v9;
      if ( v9 < 0 || v9 >= total_pools )
      {
        v13 = a4;
        v5 = v9;
        a1 = v7;
        v6 = 26;
      }
      else
      {
        v11 = *(_DWORD *)(pools + 4 * v9);
        if ( *(_DWORD *)(v11 + 100) )
        {
          if ( enabled_pools <= 1 )
          {
            v13 = a4;
            v5 = v9;
            a1 = v7;
            v6 = 51;
          }
          else
          {
            *(_DWORD *)(v11 + 100) = 0;
            if ( v11 == current_pool(v9) )
            {
              switch_pools(0);
            }

            v13 = a4;
            v5 = v10;
            a1 = v7;
            v6 = 48;
          }
        }
        else
        {
          v13 = a4;
          v5 = v9;
          a1 = v7;
          v6 = 50;
        }
      }
    }
    else
    {
      v13 = a4;
      v5 = 0;
      v6 = 25;
    }
  }
  else
  {
    v13 = a4;
    v5 = 0;
    v6 = 8;
  }

  return message(a1, v6, v5, 0, v13);
}
