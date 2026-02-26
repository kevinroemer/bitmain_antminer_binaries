// net.(*conf).lookupOrder
retval_1BA6BC __gostk net__ptr_conf_lookupOrder(net_conf *c, net_Resolver_0 *r, string hostname)
{
  int v3; // r10
  int v4; // r1
  __int32 len; // r1
  uint8 *str; // r2
  unsigned __int32 v7; // r1
  int v8; // r0
  void *data; // r5
  internal_abi_ITab *tab; // r0
  bool v11; // zf
  int v12; // r3
  int v13; // r0
  int v14; // r1
  uint8 *v15; // r2
  int v16; // r6
  int v17; // r7
  int v18; // r8
  int v19; // r9
  char v20; // r12
  void *v21; // r4
  int v22; // r1
  string *array; // r2
  uint8 *v24; // r3
  int v25; // r4
  unsigned __int8 *v26; // r1
  unsigned __int8 *v27; // r1
  int v28; // r0
  uint8 *v29; // r12
  bool v30; // zf
  char v31; // r1
  char v32; // r2
  const char *v33; // r1
  int v34; // r0
  int v35; // r12
  int v36; // lr
  uint8 *err; // [sp+4h] [bp-58h]
  string ky; // [sp+Ch] [bp-50h]
  unsigned __int8 ky_4; // [sp+10h] [bp-4Ch]
  int *v40; // [sp+14h] [bp-48h]
  bool hasDNSSourceChecked; // [sp+1Bh] [bp-41h]
  int v42; // [sp+1Ch] [bp-40h]
  int v43; // [sp+20h] [bp-3Ch]
  int i; // [sp+24h] [bp-38h]
  int v45; // [sp+28h] [bp-34h]
  int v46; // [sp+2Ch] [bp-30h]
  uint8 *v; // [sp+30h] [bp-2Ch]
  int v_4; // [sp+34h] [bp-28h]
  net_nssConf_0 *nss; // [sp+44h] [bp-18h]
  uint8 *first_str; // [sp+48h] [bp-14h]
  int v51; // [sp+4Ch] [bp-10h]
  int v52; // [sp+50h] [bp-Ch]
  net_dnsConfig_0 *SystemDNSConfig; // [sp+54h] [bp-8h]
  uint8 *v54; // [sp+58h] [bp-4h]
  retval_1BA6BC result; // [sp+70h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  len = c->goos.len;
  str = c->goos.str;
  switch ( len )
  {
    case 3:
      if ( *str != 105 || str[1] != 111 || str[2] != 115 )
      {
        break;
      }

LABEL_xA7A8:
      result.ret = 1;
      result.dnsConf = nullptr;
      return result;

    case 5:
      if ( *str != 112 || str[1] != 108 || str[2] != 97 || str[3] != 110 || str[4] != 57 )
      {
        break;
      }

      goto LABEL_xA7A8;

    case 7:
      v54 = c->goos.str;
      runtime_memequal();
      if ( ky_4 )
      {
        goto LABEL_xA7A8;
      }

      runtime_memequal();
      break;
  }

  SystemDNSConfig = net_getSystemDNSConfig();
  if ( c->goos.len != 7 || (err = c->goos.str, runtime_memequal(), !ky_4) )
  {
    v7 = hostname.len;
    if ( hostname.len <= 0 )
    {
      v8 = 0;
    }
    else
    {
      if ( hostname.len < (unsigned int)(hostname.len - 1) )
      {
        runtime_panicSliceB();
      }

      runtime_memequal();
      v8 = ky_4;
      v7 = hostname.len;
    }

    if ( v8 )
    {
      if ( v7 < v7 - 1 )
      {
        runtime_panicSliceAlen();
      }
    }

    nss = net_getSystemNSS();
    ky.str = (uint8 *)"hosts";
    ky.len = 5;
    v40 = (int *)runtime_mapaccess1_faststr(
                   (internal_abi_MapType *)&RTYPE_map_string__slice_net_nssSource,
                   (runtime_hmap *)nss->sources,
                   ky);
    data = nss->err.data;
    v42 = v40[1];
    v46 = *v40;
    v43 = v40[2];
    if ( !errors_Is(nss->err, io_fs_ErrNotExist) )
    {
      tab = nss->err.tab;
      v11 = tab == nullptr;
      if ( tab )
      {
        v12 = v42;

LABEL_xA918:
        if ( !v11 )
        {
          result.ret = 1;
          result.dnsConf = SystemDNSConfig;
          return result;
        }

        v13 = v46;
        v14 = 0;
        v15 = nullptr;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        while ( 1 )
        {
          if ( v14 >= v12 )
          {
            if ( v18 )
            {
              if ( v17 )
              {
                if ( v16 == 5 && *v15 == 102 && v15[1] == 105 && v15[2] == 108 && v15[3] == 101 && v15[4] == 115 )
                {
                  result.ret = 1;
                  result.dnsConf = SystemDNSConfig;
                }
                else
                {
                  result.ret = 2;
                  result.dnsConf = SystemDNSConfig;
                }
              }
              else
              {
                result.ret = 3;
                result.dnsConf = SystemDNSConfig;
              }
            }
            else
            {
              if ( v17 )
              {
                result.ret = 4;
              }
              else
              {
                result.ret = 1;
              }

              result.dnsConf = SystemDNSConfig;
            }

            return result;
          }

          first_str = v15;
          i = v14;
          hasDNSSourceChecked = v20;
          v52 = v13;
          ((void (*)(void))loc_8F0AC)();
          v28 = v_4;
          v29 = v;
          if ( v_4 == 5 && *v == 102 && v[1] == 105 && v[2] == 108 && v[3] == 101 && v[4] == 115 )
          {
            break;
          }

          if ( v_4 == 3 && *v == 100 && v[1] == 110 && v[2] == 115 )
          {
            v30 = v_4 == 5;

LABEL_xAC2C:
            if ( v30 && *v == 102 && v[1] == 105 && v[2] == 108 && v[3] == 101 && v[4] == 115 )
            {
              v18 = 1;
              v31 = hasDNSSourceChecked;
            }
            else
            {
              v31 = 1;
              v19 = 1;
              v17 = 1;
            }

            if ( v16 )
            {
              v28 = v16;
              v29 = first_str;
            }

            v32 = v31;
            v16 = v28;
            v33 = (const char *)v29;
            v34 = i;
            goto LABEL_xAB68;
          }

          if ( hasDNSSourceChecked )
          {
            v34 = i;
          }
          else
          {
            v34 = i;
            v35 = v46 + ((20 * i + 20) & ((1 - (v43 - i)) >> 31));
            v36 = v12 - i - 1;
            while ( v36 > 0 )
            {
              v45 = v36;
              v51 = v35;
              ((void (*)(void))loc_8F0AC)();
              if ( v_4 == 3 && *v == 100 && v[1] == 110 && v[2] == 115 )
              {
                v34 = i;
                v19 = 1;
                break;
              }

              v35 = v51 + 20;
              v36 = v45 - 1;
              v34 = i;
            }
          }

          if ( v19 )
          {
            v33 = (const char *)first_str;
          }
          else
          {
            if ( v16 )
            {
              v33 = (const char *)first_str;
            }
            else
            {
              v16 = 3;
              v33 = "dns";
            }

            v17 = 1;
          }

          v32 = 1;

LABEL_xAB68:
          v20 = v32;
          v15 = (uint8 *)v33;
          v14 = v34 + 1;
          v13 = v52 + 20;
        }

        v30 = v_4 == 5;
        goto LABEL_xAC2C;
      }

      v12 = v42;
      if ( v42 )
      {
        v11 = 1;
        goto LABEL_xA918;
      }
    }

    result.ret = 1;
    result.dnsConf = SystemDNSConfig;
    return result;
  }

  v21 = SystemDNSConfig->err.data;
  if ( errors_Is(SystemDNSConfig->err, io_fs_ErrNotExist) )
  {
    result.ret = 3;
    result.dnsConf = SystemDNSConfig;
    return result;
  }

  v22 = SystemDNSConfig->lookup.len;
  if ( !v22 )
  {
    result.ret = 2;
    result.dnsConf = SystemDNSConfig;
    return result;
  }

  if ( v22 > 2 )
  {
    result.ret = 1;
    result.dnsConf = SystemDNSConfig;
    return result;
  }

  array = SystemDNSConfig->lookup.array;
  if ( array->len != 4 )
  {
    goto LABEL_xAB24;
  }

  v24 = array->str;
  v25 = *array->str;
  if ( v25 == 98 && v24[1] == 105 && v24[2] == 110 && v24[3] == 100 )
  {
    if ( v22 == 2 )
    {
      if ( array[1].len == 4 && (v26 = array[1].str, *v26 == 102) && v26[1] == 105 && v26[2] == 108 && v26[3] == 101 )
      {
        result.ret = 2;
        result.dnsConf = SystemDNSConfig;
      }
      else
      {
        result.ret = 1;
        result.dnsConf = SystemDNSConfig;
      }
    }
    else
    {
      result.ret = 4;
      result.dnsConf = SystemDNSConfig;
    }

    return result;
  }

  if ( v25 != 102 || v24[1] != 105 || v24[2] != 108 || v24[3] != 101 )
  {
LABEL_xAB24:
    result.ret = 1;
    result.dnsConf = SystemDNSConfig;
    return result;
  }

  if ( v22 == 2 )
  {
    if ( array[1].len == 4 && (v27 = array[1].str, *v27 == 98) && v27[1] == 105 && v27[2] == 110 && v27[3] == 100 )
    {
      result.ret = 1;
      result.dnsConf = SystemDNSConfig;
    }
    else
    {
      result.ret = 1;
      result.dnsConf = SystemDNSConfig;
    }
  }
  else
  {
    result.ret = 3;
    result.dnsConf = SystemDNSConfig;
  }

  return result;
}
