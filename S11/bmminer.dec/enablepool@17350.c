int __fastcall enablepool(unsigned int *a1, int a2, char *nptr, unsigned __int8 a4, int a5)
{
  int v5; // r2
  int v6; // r1
  unsigned int *v7; // r6
  int v9; // r0
  int v10; // r7
  int v11; // r4
  int v12; // r8
  unsigned __int8 v14; // [sp+18h] [bp+18h]

  if ( total_pools )
  {
    if ( nptr && *nptr )
    {
      v7 = a1;
      v9 = strtol(nptr, nullptr, 10);
      v10 = v9;
      if ( v9 < 0 || v9 >= total_pools )
      {
        v14 = a4;
        v5 = v9;
        a1 = v7;
        v6 = 26;
      }
      else
      {
        v11 = *(_DWORD *)(pools + 4 * v9);
        if ( *(_DWORD *)(v11 + 100) == 1 )
        {
          v14 = a4;
          v5 = v9;
          a1 = v7;
          v6 = 49;
        }
        else
        {
          v12 = *(_DWORD *)(v11 + 4);
          *(_DWORD *)(v11 + 100) = 1;
          if ( v12 < *(_DWORD *)(current_pool(v9) + 4) )
          {
            switch_pools(v11);
          }

          v14 = a4;
          v5 = v10;
          a1 = v7;
          v6 = 47;
        }
      }
    }
    else
    {
      v14 = a4;
      v5 = 0;
      v6 = 25;
    }
  }
  else
  {
    v14 = a4;
    v5 = 0;
    v6 = 8;
  }

  return message(a1, v6, v5, 0, v14);
}
