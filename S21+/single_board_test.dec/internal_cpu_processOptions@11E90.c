// internal/cpu.processOptions
void __gostk internal_cpu_processOptions(string env)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r3
  unsigned __int32 len; // r4
  int i; // r0
  int v6; // r6
  uint8 *v7; // r5
  int j; // r1
  int v9; // r4
  uint8 *v10; // r8
  int v11; // r9
  int v12; // r7
  int v13; // r12
  uint8 *v14; // lr
  bool v15; // zf
  bool v16; // r7
  signed __int32 v17; // r3
  unsigned __int32 k; // r0
  signed __int32 v19; // r2
  signed __int32 m; // r0
  internal_cpu_option *array; // r0
  signed __int32 n; // r1
  _ptr_bool Feature; // r3
  uint8 *v24; // r3
  string s; // [sp+4h] [bp-3Ch]
  string sa; // [sp+4h] [bp-3Ch]
  string sb; // [sp+4h] [bp-3Ch]
  string sc; // [sp+4h] [bp-3Ch]
  string sd; // [sp+4h] [bp-3Ch]
  string se; // [sp+4h] [bp-3Ch]
  string sf; // [sp+4h] [bp-3Ch]
  char v32; // [sp+10h] [bp-30h]
  int v33; // [sp+18h] [bp-28h]
  unsigned __int32 v34; // [sp+1Ch] [bp-24h]
  int v35; // [sp+20h] [bp-20h]
  int v36; // [sp+24h] [bp-1Ch]
  signed __int32 v37; // [sp+24h] [bp-1Ch]
  __int32 v38; // [sp+24h] [bp-1Ch]
  __int32 env_len_0; // [sp+28h] [bp-18h]
  uint8 *value; // [sp+2Ch] [bp-14h]
  uint8 *key_str; // [sp+30h] [bp-10h]
  uint8 *env_str_1; // [sp+34h] [bp-Ch]
  uint8 *env_str_0; // [sp+38h] [bp-8h]
  internal_cpu_option *v44; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  str = env.str;
  len = env.len;
  while ( len )
  {
    for ( i = 0; i < (int)len; ++i )
    {
      if ( str[i] == 44 )
      {
        goto LABEL_x1EC8;
      }
    }

    i = -1;

LABEL_x1EC8:
    if ( i >= 0 )
    {
      if ( i > len )
      {
        runtime_panicSliceAlen();
      }

      if ( len < i + 1 )
      {
        runtime_panicSliceB();
      }

      v7 = &str[(i + 1) & ((int)(1 - (len - i)) >> 31)];
      v6 = len - i - 1;
    }
    else
    {
      i = len;
      v6 = 0;
      v7 = nullptr;
    }

    if ( i >= 4 && *str == 99 && str[1] == 112 && str[2] == 117 && str[3] == 46 )
    {
      for ( j = 0; j < i; ++j )
      {
        if ( str[j] == 61 )
        {
          goto LABEL_x1F4C;
        }
      }

      j = -1;

LABEL_x1F4C:
      if ( j < 0 )
      {
        v35 = i;
        env_str_1 = str;
        runtime_printlock();
        sc.str = (uint8 *)"GODEBUG: no value specified for \"";
        sc.len = 33;
        runtime_printstring(sc);
        runtime_printstring((string)__PAIR64__(v35, (unsigned int)env_str_1));
        runtime_printstring((string)(*(unsigned int *)"k\x89" | 0x200000000LL));
        runtime_printunlock();
        goto LABEL_x1EAC;
      }

      if ( j > (unsigned int)i )
      {
        runtime_panicSliceAlen();
      }

      if ( (unsigned int)j < 4 )
      {
        runtime_panicSliceB();
      }

      v9 = ((4 - j) >> 31) & 4;
      v10 = &str[v9];
      if ( i < (unsigned int)(j + 1) )
      {
        runtime_panicSliceB();
      }

      key_str = &str[v9];
      v11 = i - j;
      v36 = i - j;
      v12 = (j + 1) & ((1 - (i - j)) >> 31);
      v13 = j - 4;
      v33 = j - 4;
      v14 = &str[v12];
      value = &str[v12];
      if ( i - j == 3 )
      {
        if ( str[v12] == 111 && v14[1] == 110 )
        {
          v15 = v11 == 3;
          goto LABEL_x200C;
        }
      }

      else if ( v11 == 4 && str[v12] == 111 && v14[1] == 102 && v14[2] == 102 )
      {
        v15 = 0;

LABEL_x200C:
        v16 = v15;
        if ( j == 7 && str[v9] == 97 && v10[1] == 108 && v10[2] == 108 )
        {
          v17 = internal_cpu_options.len;
          for ( k = 0; (int)k < v17; ++k )
          {
            if ( k >= internal_cpu_options.len )
            {
              runtime_panicIndex();
            }

            internal_cpu_options.array[k].Specified = 1;
            if ( k >= internal_cpu_options.len )
            {
              runtime_panicIndex();
            }

            internal_cpu_options.array[k].Enable = v15;
          }

          goto LABEL_x1EAC;
        }

        v19 = internal_cpu_options.len;
        v37 = internal_cpu_options.len;
        for ( m = 0; ; ++m )
        {
          if ( m >= v19 )
          {
            runtime_printlock();
            sf.str = (uint8 *)"GODEBUG: unknown cpu feature \"";
            sf.len = 30;
            runtime_printstring(sf);
            runtime_printstring((string)__PAIR64__(v33, (unsigned int)key_str));
            runtime_printstring((string)(*(unsigned int *)"k\x89" | 0x200000000LL));
            runtime_printunlock();
            goto LABEL_x1EAC;
          }

          if ( (unsigned int)m >= internal_cpu_options.len )
          {
            runtime_panicIndex();
          }

          v24 = internal_cpu_options.array[m].Name.str;
          if ( internal_cpu_options.array[m].Name.len == v13 )
          {
            v34 = m;
            runtime_memequal();
            if ( v32 )
            {
              if ( v34 >= internal_cpu_options.len )
              {
                runtime_panicIndex();
              }

              internal_cpu_options.array[v34].Specified = 1;
              if ( v34 >= internal_cpu_options.len )
              {
                runtime_panicIndex();
              }

              internal_cpu_options.array[v34].Enable = v16;
              goto LABEL_x1EAC;
            }

            m = v34;
            v19 = v37;
            v13 = v33;
          }
        }
      }

      runtime_printlock();
      s.str = (uint8 *)"GODEBUG: value \"";
      s.len = 16;
      runtime_printstring(s);
      sa.str = value;
      sa.len = v36 - 1;
      runtime_printstring(sa);
      sb.str = (uint8 *)"\" not supported for cpu option \"";
      sb.len = 32;
      runtime_printstring(sb);
      runtime_printstring((string)__PAIR64__(v33, (unsigned int)key_str));
      runtime_printstring((string)(*(unsigned int *)"k\x89" | 0x200000000LL));
      runtime_printunlock();
    }

LABEL_x1EAC:
    len = v6;
    str = v7;
  }

  array = internal_cpu_options.array;
  for ( n = internal_cpu_options.len; n > 0; --n )
  {
    if ( array->Specified )
    {
      Feature = array->Feature;
      if ( !array->Enable || *Feature )
      {
        *Feature = array->Enable;
      }
      else
      {
        env_len_0 = n;
        v44 = array;
        env_str_0 = array->Name.str;
        v38 = array->Name.len;
        runtime_printlock();
        sd.str = (uint8 *)"GODEBUG: can not enable \"";
        sd.len = 25;
        runtime_printstring(sd);
        runtime_printstring((string)__PAIR64__(v38, (unsigned int)env_str_0));
        se.str = (uint8 *)"\", missing CPU support\n";
        se.len = 23;
        runtime_printstring(se);
        runtime_printunlock();
        array = v44;
        n = env_len_0;
      }
    }

    ++array;
  }
}
