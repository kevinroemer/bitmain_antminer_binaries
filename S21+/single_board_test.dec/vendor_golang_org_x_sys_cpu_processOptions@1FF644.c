// vendor/golang.org/x/sys/cpu.processOptions
void __gostk vendor_golang_org_x_sys_cpu_processOptions()
{
  int v0; // r10
  int v1; // r1
  string i; // r0
  uint8 *v3; // r4
  __int32 v4; // r3
  __int32 v5; // r3
  __int32 v6; // r5
  unsigned __int32 v7; // r6
  __int32 v8; // r7
  __int32 v9; // r8
  uint8 *v10; // r9
  signed __int32 v11; // r3
  unsigned __int32 j; // r0
  signed __int32 v13; // r2
  signed __int32 k; // r0
  vendor_golang_org_x_sys_cpu_option *array; // r0
  signed __int32 m; // r3
  int v17; // r3
  bool Required; // r4
  string sa; // [sp+4h] [bp-50h]
  string s; // [sp+4h] [bp-50h]
  string sb; // [sp+4h] [bp-50h]
  string sc; // [sp+4h] [bp-50h]
  string sd; // [sp+4h] [bp-50h]
  string se; // [sp+4h] [bp-50h]
  string sf; // [sp+4h] [bp-50h]
  string sg; // [sp+4h] [bp-50h]
  string sh; // [sp+4h] [bp-50h]
  string si; // [sp+4h] [bp-50h]
  string sj; // [sp+4h] [bp-50h]
  string v30; // [sp+Ch] [bp-48h]
  __int32 v31; // [sp+14h] [bp-40h]
  unsigned __int32 v32; // [sp+18h] [bp-3Ch]
  unsigned __int32 v33; // [sp+1Ch] [bp-38h]
  unsigned __int32 len; // [sp+20h] [bp-34h]
  signed __int32 v35; // [sp+24h] [bp-30h]
  unsigned __int32 v36; // [sp+28h] [bp-2Ch]
  __int32 v37; // [sp+2Ch] [bp-28h]
  int v38; // [sp+2Ch] [bp-28h]
  string o_4; // [sp+34h] [bp-20h]
  _BYTE *o_12; // [sp+3Ch] [bp-18h]
  char v41; // [sp+40h] [bp-14h]
  char v42; // [sp+41h] [bp-13h]
  char v43; // [sp+42h] [bp-12h]
  uint8 *key_str; // [sp+44h] [bp-10h]
  uint8 *str; // [sp+48h] [bp-Ch]
  vendor_golang_org_x_sys_cpu_option *v46; // [sp+4Ch] [bp-8h]
  uint8 *v47; // [sp+50h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  sa.str = (uint8 *)"GODEBUG";
  sa.len = 7;
  v30 = os_Getenv(sa);
  for ( i = v30; i.len; i.len = v4 )
  {
    len = i.len;
    str = i.str;
    s = i;
    internal_bytealg_IndexByteString();
    i.len = v30.len;
    if ( v30.len >= 0 )
    {
      if ( len < v30.len )
      {
        runtime_panicSliceAlen();
      }

      if ( len < v30.len + 1 )
      {
        runtime_panicSliceB();
      }

      v3 = str;
      i.str = &str[(v30.len + 1) & ((int)(1 - (len - v30.len)) >> 31)];
      v4 = len - v30.len - 1;
    }
    else
    {
      v3 = str;
      i.len = len;
      v4 = 0;
      i.str = nullptr;
    }

    if ( i.len >= 4 && *v3 == 99 && v3[1] == 112 && v3[2] == 117 && v3[3] == 46 )
    {
      v33 = i.len;
      v47 = i.str;
      v37 = v4;
      s.str = v3;
      s.len = i.len;
      internal_bytealg_IndexByteString();
      if ( v30.len < 0 )
      {
        runtime_printlock();
        se.str = (uint8 *)"GODEBUG sys/cpu: no value specified for \"";
        se.len = 41;
        runtime_printstring(se);
        runtime_printstring((string)__PAIR64__(v33, (unsigned int)str));
        runtime_printstring((string)(*(unsigned int *)"k\x89" | 0x200000000LL));
        runtime_printunlock();
        i.str = v47;
        v4 = v37;
        continue;
      }

      if ( v33 < v30.len )
      {
        runtime_panicSliceAlen();
      }

      if ( v30.len < 4u )
      {
        runtime_panicSliceB();
      }

      v5 = ((4 - v30.len) >> 31) & 4;
      v6 = (__int32)&str[v5];
      if ( v33 < v30.len + 1 )
      {
        runtime_panicSliceB();
      }

      key_str = &str[v5];
      v7 = v33 - v30.len;
      v36 = v33 - v30.len;
      v8 = (v30.len + 1) & ((int)(1 - (v33 - v30.len)) >> 31);
      v9 = v30.len - 4;
      v31 = v30.len - 4;
      v10 = &str[v8];
      if ( v33 - v30.len == 3 )
      {
        if ( str[v8] != 111 || v10[1] != 110 )
        {
LABEL_xF864:
          runtime_printlock();
          sb.str = (uint8 *)"GODEBUG sys/cpu: value \"";
          sb.len = 24;
          runtime_printstring(sb);
          sc.str = &str[v8];
          sc.len = v36 - 1;
          runtime_printstring(sc);
          sd.str = (uint8 *)"\" not supported for cpu option \"";
          sd.len = 32;
          runtime_printstring(sd);
          runtime_printstring((string)__PAIR64__(v31, (unsigned int)key_str));
          runtime_printstring((string)(*(unsigned int *)"k\x89" | 0x200000000LL));
          runtime_printunlock();
          i.str = v47;
          v4 = v37;
          continue;
        }
      }

      else if ( v7 != 4 || str[v8] != 111 || v10[1] != 102 || v10[2] != 102 )
      {
        goto LABEL_xF864;
      }

      if ( v30.len == 7 && str[v5] == 97 && *(_BYTE *)(v6 + 1) == 108 && *(_BYTE *)(v6 + 2) == 108 )
      {
        v11 = vendor_golang_org_x_sys_cpu_options.len;
        for ( j = 0; (int)j < v11; ++j )
        {
          if ( j >= vendor_golang_org_x_sys_cpu_options.len )
          {
            runtime_panicIndex();
          }

          vendor_golang_org_x_sys_cpu_options.array[j].Specified = 1;
          if ( v7 == 3 )
          {
            Required = 1;
          }
          else
          {
            if ( j >= vendor_golang_org_x_sys_cpu_options.len )
            {
              runtime_panicIndex();
            }

            Required = vendor_golang_org_x_sys_cpu_options.array[j].Required;
          }

          if ( j >= vendor_golang_org_x_sys_cpu_options.len )
          {
            runtime_panicIndex();
          }

          vendor_golang_org_x_sys_cpu_options.array[j].Enable = Required;
        }

        i.str = v47;
        v4 = v37;
        continue;
      }

      v13 = vendor_golang_org_x_sys_cpu_options.len;
      v35 = vendor_golang_org_x_sys_cpu_options.len;
      for ( k = 0; ; ++k )
      {
        if ( k >= v13 )
        {
          runtime_printlock();
          sj.str = (uint8 *)"GODEBUG sys/cpu: unknown cpu feature \"";
          sj.len = 38;
          runtime_printstring(sj);
          runtime_printstring((string)__PAIR64__(v31, (unsigned int)key_str));
          runtime_printstring((string)(*(unsigned int *)"k\x89" | 0x200000000LL));
          runtime_printunlock();
          i.str = v47;
          v4 = v37;
          break;
        }

        if ( (unsigned int)k >= vendor_golang_org_x_sys_cpu_options.len )
        {
          runtime_panicIndex();
        }

        if ( vendor_golang_org_x_sys_cpu_options.array[k].Name.len == v9 )
        {
          v32 = k;
          s.str = vendor_golang_org_x_sys_cpu_options.array[k].Name.str;
          s.len = v6;
          runtime_memequal();
          if ( LOBYTE(v30.len) )
          {
            if ( v32 >= vendor_golang_org_x_sys_cpu_options.len )
            {
              runtime_panicIndex();
            }

            vendor_golang_org_x_sys_cpu_options.array[v32].Specified = 1;
            if ( v32 >= vendor_golang_org_x_sys_cpu_options.len )
            {
              runtime_panicIndex();
            }

            vendor_golang_org_x_sys_cpu_options.array[v32].Enable = v36 == 3;
            i.str = v47;
            v4 = v37;
            break;
          }

          k = v32;
          v13 = v35;
          v6 = (__int32)key_str;
          v9 = v30.len - 4;
        }
      }
    }
  }

  array = vendor_golang_org_x_sys_cpu_options.array;
  for ( m = vendor_golang_org_x_sys_cpu_options.len; m > 0; m = v17 - 1 )
  {
    v46 = array;
    ((void (__gostk *)(uint8 *, __int32))loc_8F0B4)(s.str, s.len);
    if ( !v41 )
    {
      goto LABEL_xF944;
    }

    v38 = v17;
    if ( v42 )
    {
      if ( !*o_12 )
      {
        runtime_printlock();
        sf.str = (uint8 *)"GODEBUG sys/cpu: can not enable \"";
        sf.len = 33;
        runtime_printstring(sf);
        runtime_printstring(o_4);
        sg.str = (uint8 *)"\", missing CPU support\n";
        sg.len = 23;
        runtime_printstring(sg);
        runtime_printunlock();
        v17 = v38;
        goto LABEL_xF944;
      }

LABEL_xFA08:
      *o_12 = v42;
      goto LABEL_xF944;
    }

    if ( !v43 )
    {
      goto LABEL_xFA08;
    }

    runtime_printlock();
    sh.str = (uint8 *)"GODEBUG sys/cpu: can not disable \"";
    sh.len = 34;
    runtime_printstring(sh);
    runtime_printstring(o_4);
    si.str = (uint8 *)"\", required CPU feature\n";
    si.len = 24;
    runtime_printstring(si);
    runtime_printunlock();
    v17 = v38;

LABEL_xF944:
    array = v46 + 1;
  }
}
