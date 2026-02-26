int __fastcall poolquota(unsigned int *a1, int a2, char *s, unsigned __int8 a4, int a5)
{
  char *v6; // r3
  unsigned int *v7; // r7
  unsigned __int8 v8; // r6
  char *v10; // r8
  int v11; // r0
  int v12; // r2
  int v13; // r1
  int v15; // r5
  int v16; // r0
  int v17; // r4
  unsigned __int8 v18; // [sp+20h] [bp+20h]

  v6 = (char *)total_pools;
  if ( total_pools )
  {
    if ( s && *s )
    {
      v7 = a1;
      v8 = a4;
      v10 = strchr(s, 44);
      if ( v10 )
      {
        *v10 = 0;
        v11 = strtol(s, nullptr, 10);
        if ( v11 >= 0 && v11 < total_pools )
        {
          v15 = *(_DWORD *)(pools + 4 * v11);
          v16 = strtol(v10 + 1, nullptr, 10);
          v17 = v16;
          if ( v16 < 0 )
          {
            v6 = *(char **)(v15 + 164);
            v12 = v16;
            v18 = v8;
            a1 = v7;
            v13 = 121;
          }
          else
          {
            *(_DWORD *)(v15 + 56) = v16;
            adjust_quota_gcd();
            v6 = *(char **)(v15 + 164);
            v12 = v17;
            v18 = v8;
            a1 = v7;
            v13 = 122;
          }
        }
        else
        {
          v18 = v8;
          v12 = v11;
          a1 = v7;
          v6 = nullptr;
          v13 = 26;
        }
      }
      else
      {
        v18 = v8;
        v6 = s;
        v12 = 0;
        v13 = 86;
        a1 = v7;
      }
    }
    else
    {
      v6 = nullptr;
      v18 = a4;
      v12 = 0;
      v13 = 25;
    }
  }
  else
  {
    v18 = a4;
    v12 = 0;
    v13 = 8;
  }

  return message(a1, v13, v12, (int)v6, v18);
}
