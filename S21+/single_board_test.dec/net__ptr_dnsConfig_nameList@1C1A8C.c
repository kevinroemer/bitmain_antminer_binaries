// net.(*dnsConfig).nameList
_slice_string __gostk net__ptr_dnsConfig_nameList(net_dnsConfig_0 *conf, string name)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  _BOOL4 v5; // r1
  string v6; // kr00_8
  string *array; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  unsigned int cap; // r3
  __int32 v12; // r4
  uint8 *str; // r5
  int v14; // r6
  string *v15; // r8
  signed __int32 v16; // r7
  signed __int32 v17; // r9
  _1_string *p__1_string; // r0
  uint8 *v19; // r1
  string v20; // kr08_8
  int v21; // r1
  int v22; // r2
  string *v23; // r3
  __int32 v24; // r0
  int v25; // r4
  uint8 *v26; // r0
  int v27; // r1
  signed __int32 v28; // r1
  signed __int32 v29; // r2
  bool a0_4; // [sp+Ch] [bp-50h]
  bool a0_4a; // [sp+Ch] [bp-50h]
  int a1; // [sp+10h] [bp-4Ch]
  string *a1a; // [sp+10h] [bp-4Ch]
  string namea; // [sp+18h] [bp-44h]
  runtime_slice nameb; // [sp+18h] [bp-44h]
  runtime_slice namec; // [sp+18h] [bp-44h]
  runtime_slice named; // [sp+18h] [bp-44h]
  unsigned int oldCap; // [sp+2Ch] [bp-30h]
  __int32 name_len_0; // [sp+38h] [bp-24h]
  signed __int32 len; // [sp+3Ch] [bp-20h]
  signed __int32 v41; // [sp+3Ch] [bp-20h]
  int ndots; // [sp+40h] [bp-1Ch]
  int v43; // [sp+44h] [bp-18h]
  string *oldPtr; // [sp+48h] [bp-14h]
  string *v45; // [sp+50h] [bp-Ch]
  uint8 *name_str_0; // [sp+58h] [bp-4h]
  _slice_string result; // [sp+6Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( name.len )
  {
    v5 = name.str[name.len - 1] == 46;
  }
  else
  {
    v5 = 0;
  }

  if ( name.len > 254 )
  {
    goto LABEL_xD10;
  }

  if ( name.len == 254 )
  {
    if ( v5 )
    {
      goto LABEL_xC8C;
    }

LABEL_xD10:
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
    return result;
  }

  if ( !v5 )
  {
    internal_bytealg_CountString();
    v43 = a1;
    ndots = conf->ndots;
    namea = runtime_concatstring2(nullptr, name, (string)(*(unsigned int *)"h" | 0x100000000LL));
    len = conf->search.len;
    v6 = namea;
    name_len_0 = v6.len;
    name_str_0 = v6.str;
    a1a = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, len + 1);
    array = a1a;
    v8 = ndots;
    v9 = v43;
    if ( ndots <= v43 )
    {
      a0_4 = net_avoidDNS(namea);
      v8 = ndots;
      v9 = v43;
      v10 = !a0_4;
      array = a1a;
    }
    else
    {
      v10 = 0;
    }

    if ( v10 )
    {
      if ( len == -1 )
      {
        nameb = runtime_growslice(array, 1, 0, 1, (internal_abi_Type *)&RTYPE_string);
        array = (string *)nameb.array;
        v8 = ndots;
        cap = nameb.cap;
        v9 = v43;
      }
      else
      {
        cap = len + 1;
      }

      v12 = name_len_0;
      array->len = name_len_0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        str = name_str_0;
        *v2 = name_str_0;
        v2[1] = array->str;
      }
      else
      {
        str = name_str_0;
      }

      array->str = str;
      v14 = 1;
    }
    else
    {
      v12 = namea.len;
      str = namea.str;
      v14 = 0;
      cap = len + 1;
    }

    v15 = conf->search.array;
    v45 = v15;
    v16 = conf->search.len;
    v41 = v16;
    v17 = 0;
    while ( 1 )
    {
      oldPtr = array;
      oldCap = cap;
      if ( v17 >= v16 )
      {
        break;
      }

      v20 = runtime_concatstring2(nullptr, (string)__PAIR64__(v12, (unsigned int)str), v15[v17]);
      if ( net_avoidDNS(v20) )
      {
        v21 = v14;
        v22 = oldCap;
        v23 = oldPtr;
      }
      else
      {
        v24 = v20.len;
        if ( v20.len > 254 )
        {
          v21 = v14;
          v22 = oldCap;
          v23 = oldPtr;
        }
        else
        {
          v21 = v14 + 1;
          v22 = oldCap;
          if ( oldCap < v14 + 1 )
          {
            namec = runtime_growslice(oldPtr, v14 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_string);
            v21 = namec.len;
            v22 = namec.cap;
            v23 = (string *)namec.array;
            v24 = v20.len;
          }
          else
          {
            v23 = oldPtr;
          }

          v25 = v21 - 1;
          v23[v21 - 1].len = v24;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v26 = v20.str;
            v15->str = v20.str;
            v15->len = (__int32)v23[v25].str;
          }
          else
          {
            v26 = v20.str;
          }

          v23[v25].str = v26;
        }
      }

      ++v17;
      v12 = name_len_0;
      str = name_str_0;
      v16 = v41;
      v15 = v45;
      array = v23;
      v14 = v21;
      v8 = ndots;
      cap = v22;
      v9 = v43;
    }

    if ( v8 > v9 )
    {
      a0_4a = net_avoidDNS((string)__PAIR64__(v12, (unsigned int)str));
      cap = oldCap;
      v12 = name_len_0;
      str = name_str_0;
      v27 = !a0_4a;
      array = oldPtr;
    }
    else
    {
      v27 = 0;
    }

    if ( v27 )
    {
      v28 = v14 + 1;
      if ( cap < v14 + 1 )
      {
        named = runtime_growslice(array, v14 + 1, cap, 1, (internal_abi_Type *)&RTYPE_string);
        array = (string *)named.array;
        v28 = named.len;
        cap = named.cap;
        v12 = name_len_0;
        str = name_str_0;
      }

      v29 = v28 - 1;
      array[v28 - 1].len = v12;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v15->str = str;
        v15->len = (__int32)array[v29].str;
      }

      array[v29].str = str;
    }
    else
    {
      v28 = v14;
    }

    result.array = array;
    result.len = v28;
    result.cap = cap;
    return result;
  }

LABEL_xC8C:
  if ( net_avoidDNS(name) )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }
  else
  {
    p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*p__1_string)[0].len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v19 = name.str;
      *v2 = name.str;
    }
    else
    {
      v19 = name.str;
    }

    (*p__1_string)[0].str = v19;
    result.array = (string *)p__1_string;
    result.len = 1;
    result.cap = 1;
  }

  return result;
}
