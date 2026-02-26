// net.lookupStaticHost
retval_1C73A4 __gostk net_lookupStaticHost(string host)
{
  int v1; // r10
  int v2; // r1
  int count; // r2
  __int32 len; // r1
  uint8 *str; // r2
  int i; // r0
  bool v7; // cc
  int v8; // r3
  bool v9; // cc
  unsigned int v10; // r4
  signed __int32 j; // r2
  string v12; // r2
  int v13; // r0
  uint8 v14; // r3
  string a1; // [sp+10h] [bp-9Ch]
  _slice_uint8 a1a; // [sp+10h] [bp-9Ch]
  bool ok; // [sp+22h] [bp-8Ah]
  runtime_tmpBuf v18; // [sp+24h] [bp-88h] BYREF
  runtime_tmpBuf buf; // [sp+44h] [bp-68h] BYREF
  __int32 host_len_0; // [sp+64h] [bp-48h]
  signed __int32 ipsCp_len; // [sp+68h] [bp-44h]
  unsigned __int32 v22; // [sp+6Ch] [bp-40h]
  uint8 *host_str_0; // [sp+70h] [bp-3Ch]
  net_byName byName; // [sp+74h] [bp-38h] BYREF
  string *v25; // [sp+88h] [bp-24h]
  _DWORD v26[2]; // [sp+8Ch] [bp-20h] BYREF
  _BYTE v27[20]; // [sp+94h] [bp-18h] BYREF
  void (**v28)(void); // [sp+A8h] [bp-4h]
  retval_1C73A4 result; // [sp+B8h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Mutex_Lock(&net_hosts.Mutex);
  v26[0] = net_lookupStaticHost_deferwrap1;
  v26[1] = &net_hosts;
  v28 = (void (**)(void))v26;
  net_readHosts();
  if ( net_hosts.byName )
  {
    count = net_hosts.byName->count;
  }
  else
  {
    count = 0;
  }

  if ( !count )
  {
    goto LABEL_x44C;
  }

  len = host.len;
  str = host.str;
  for ( i = 0; ; i = v8 )
  {
    v7 = len <= i;
    if ( len <= i )
    {
      break;
    }

    if ( str[i] >= 128u )
    {
      v22 = i;
      a1 = (string)runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), i);
      v8 = a1.len;
      len = host.len;
      i = v22;
      v9 = host.len > v22;
      str = host.str;
    }
    else
    {
      v8 = i + 1;
      v9 = len > (unsigned int)i;
    }

    if ( !v9 )
    {
      runtime_panicIndex();
    }

    v10 = str[i];
    if ( v10 >= 65 && v10 <= 90 )
    {
      v7 = len <= i;
      break;
    }
  }

  if ( !v7 )
  {
    a1a = runtime_stringtoslicebyte((runtime_tmpBuf *)buf, (string)__PAIR64__(len, (unsigned int)str));
    for ( j = 0; j < a1a.len; ++j )
    {
      v14 = a1a.array[j];
      if ( (unsigned __int8)(v14 - 65) <= 25u )
      {
        a1a.array[j] = v14 + 32;
      }
    }

    a1 = runtime_slicebytetostring((runtime_tmpBuf *)v18, a1a.array, a1a.len);
    len = a1.len;
    str = a1.str;
  }

  host_len_0 = len;
  host_str_0 = str;
  internal_bytealg_IndexByteString();
  if ( a1.str != (uint8 *)-1 )
  {
    if ( host_len_0 < (unsigned int)(host_len_0 - 1) )
    {
      runtime_panicIndex();
    }

    if ( host_str_0[host_len_0 - 1] != 46 )
    {
      runtime_concatstring2(
        nullptr,
        (string)__PAIR64__(host_len_0, (unsigned int)host_str_0),
        (string)(*(unsigned int *)"h" | 0x100000000LL));
    }
  }

  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v27);
  ok = runtime_mapaccess2_faststr(
         (internal_abi_MapType *)&RTYPE_map_string_net_byName,
         (runtime_hmap *)net_hosts.byName,
         v12)._r1;
  v13 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, net_byName *))loc_8F0AC)(v13, v27, &byName);
  if ( ok )
  {
    ipsCp_len = byName.addrs.len;
    v25 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, byName.addrs.len, byName.addrs.len);
    runtime_typedslicecopy((internal_abi_Type *)&RTYPE_string, v25, ipsCp_len, byName.addrs.array, byName.addrs.len);
    result._r0.array = v25;
    result._r0.len = ipsCp_len;
    result._r0.cap = ipsCp_len;
    result._r1 = byName.canonicalName;
    (*v28)();
  }
  else
  {
LABEL_x44C:
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.str = nullptr;
    result._r1.len = 0;
    (*v28)();
  }

  return result;
}
