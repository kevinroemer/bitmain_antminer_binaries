// net.readHosts
// local variable allocation has failed, the output may be wrong!
void __gostk net_readHosts()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r0
  int count; // r2
  unsigned int v6; // r3
  int v7; // r4
  int v8; // r0
  int v9; // r3
  int v10; // r0
  int v11; // r0
  unsigned __int64 v12; // kr00_8
  int v13; // r0
  unsigned __int64 v14; // kr08_8
  net_file_0 *v15; // r1
  uint8 *v16; // r0
  int v17; // r1
  unsigned int v18; // r2
  char v19; // r0
  unsigned int v20; // r1
  int v21; // r2
  __int32 v22; // r3
  uint8 *v23; // r4
  unsigned __int32 v24; // r1
  __int32 v25; // r2
  int i; // r2
  __int64 v27; // r0
  uint8 *str; // r2
  string **v29; // r0
  unsigned int v30; // r1
  unsigned int v31; // r2
  string *v32; // r3
  string *v33; // r1
  string **v34; // r3
  unsigned int v35; // r2
  uint8 *v36; // r4
  int v37; // r0
  unsigned __int64 v38; // kr18_8
  int v39; // r5
  uint8 *v40; // r6
  int v41; // r3
  int v42; // r2
  char v43; // t1
  _1_string *p__1_string; // r2
  uint8 *v45; // r0
  char v46; // t1
  char v47; // r3
  _BYTE name[48]; // [sp+4h] [bp-11Ch] BYREF
  char v49; // [sp+35h] [bp-EBh]
  char v50; // [sp+36h] [bp-EAh]
  runtime_tmpBuf buf; // [sp+37h] [bp-E9h] BYREF
  char v52; // [sp+57h] [bp-C9h]
  int v53; // [sp+58h] [bp-C8h]
  int64 size_low4; // [sp+5Ch] [bp-C4h] OVERLAPPED
  unsigned int v55; // [sp+64h] [bp-BCh]
  unsigned __int32 v56; // [sp+68h] [bp-B8h]
  unsigned int v57; // [sp+6Ch] [bp-B4h]
  int v58; // [sp+70h] [bp-B0h]
  __int32 len; // [sp+74h] [bp-ACh]
  __int32 canonical_len; // [sp+78h] [bp-A8h]
  __int32 canonical_len_0; // [sp+7Ch] [bp-A4h]
  __int32 v62; // [sp+80h] [bp-A0h]
  __int32 canonical_len_1; // [sp+84h] [bp-9Ch]
  int v64; // [sp+88h] [bp-98h]
  net_byName v; // [sp+8Ch] [bp-94h] BYREF
  string a0; // [sp+A0h] [bp-80h]
  time_Time mtime; // [sp+BCh] [bp-64h] BYREF
  string s; // [sp+D0h] [bp-50h]
  map_string_net_byName_0 hs; // [sp+D8h] [bp-48h]
  uint8 *hp_str; // [sp+DCh] [bp-44h]
  net_file_0 *file; // [sp+E0h] [bp-40h]
  unsigned int v72; // [sp+E4h] [bp-3Ch]
  uint8 *canonical_str; // [sp+E8h] [bp-38h]
  string v74; // [sp+ECh] [bp-34h] BYREF
  net_file_0 *v75; // [sp+F4h] [bp-2Ch]
  string *v76; // [sp+F8h] [bp-28h] BYREF
  int v77; // [sp+FCh] [bp-24h]
  int v78; // [sp+100h] [bp-20h]
  string canonicalName; // [sp+104h] [bp-1Ch]
  int v80; // [sp+10Ch] [bp-14h]
  string **v81; // [sp+110h] [bp-10h]
  uint8 *canonical_str_0; // [sp+114h] [bp-Ch]
  int v83; // [sp+118h] [bp-8h]
  __int32 *p_len; // [sp+11Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p_len = nullptr;
  v50 = 0;
  *(time_Time *)name = time_Now();
  ((void (*)(void))loc_8F0AC)();
  hp_str = net_hostsFilePath.str;
  len = net_hostsFilePath.len;
  v3 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v3, &net_hosts.expire, &name[20]);
  name[40] = time_Time_Before(*(time_Time *)name, *(time_Time *)&name[20]);
  if ( name[40] )
  {
    if ( net_hosts.path.len == len )
    {
      runtime_memequal();
      v4 = name[12];
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v4 = 0;
  }

  if ( !v4 || (!net_hosts.byName ? (count = 0) : (count = net_hosts.byName->count), count <= 0) )
  {
    ((void (__fastcall *)(_DWORD, string **))loc_8ECBC)(0, &v76);
    *(retval_1D2280 *)&name[8] = net_stat((string)__PAIR64__(v6, (unsigned int)hp_str));
    canonical_len = *(_DWORD *)&name[36];
    size_low4 = *(_QWORD *)&name[28];
    v7 = *(_DWORD *)&name[32];
    v8 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, string **, time_Time *))loc_8F0AC)(v8, &v76, &mtime);
    if ( canonical_len )
    {
      v10 = 0;
    }
    else
    {
      if ( net_hosts.path.len == len )
      {
        *(_DWORD *)name = net_hosts.path.str;
        *(_DWORD *)&name[4] = hp_str;
        *(_DWORD *)&name[8] = net_hosts.path.len;
        runtime_memequal();
        v11 = name[12];
        v12 = size_low4;
        v7 = HIDWORD(v12);
        v9 = v12;
      }
      else
      {
        v11 = 0;
      }

      if ( v11 )
      {
        v13 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v13, &mtime, &name[20]);
        name[40] = time_Time_Equal(*(time_Time *)name, *(time_Time *)&name[20]);
        v10 = name[40];
        v14 = size_low4;
        v7 = HIDWORD(v14);
        v9 = v14;
      }
      else
      {
        v10 = 0;
      }
    }

    if ( v10 && HIDWORD(net_hosts.size) == v7 && LODWORD(net_hosts.size) == v9 )
    {
      ((void (*)(void))loc_8F0AC)();
      *(time_Time *)&name[28] = time_Time_Add(*(time_Time *)name, 5000000000LL);
      ((void (*)(void))loc_8F0AC)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_hosts.expire, &v76);
      }

      ((void (*)(void))loc_8F0AC)();
      return;
    }

    hs = (map_string_net_byName_0)runtime_makemap_small();
    s.len = (__int32)runtime_makemap_small();
    *(retval_1D2164 *)&name[8] = net_open((string)__PAIR64__(len, (unsigned int)hp_str));
    v15 = *(net_file_0 **)&name[8];
    file = *(net_file_0 **)&name[8];
    if ( !*(_DWORD *)&name[12] )
    {
      goto LABEL_x6B08;
    }

    canonical_len = *(_DWORD *)&name[12];
    v72 = *(_DWORD *)&name[16];
    name[16] = errors_Is(*(error_0 *)&name[12], io_fs_ErrNotExist);
    if ( name[16] || (name[16] = errors_Is((error_0)__PAIR64__(v72, canonical_len), io_fs_ErrPermission)) != 0 )
    {
      v15 = file;

LABEL_x6B08:
      if ( v15 )
      {
        v74.len = (__int32)net_readHosts_deferwrap1;
        v75 = v15;
        p_len = &v74.len;
        v50 = 1;
        *(retval_1D1EC4 *)&name[4] = net__ptr_file_readLine(v15);
        v16 = *(uint8 **)&name[4];
        v17 = name[12];
        v18 = *(_DWORD *)&name[8];
        while ( v17 )
        {
          v57 = v18;
          s.str = v16;
          internal_bytealg_IndexByteString();
          v20 = *(_DWORD *)&name[12];
          if ( *(int *)&name[12] < 0 )
          {
            v20 = v57;
          }

          else if ( v57 < *(_DWORD *)&name[12] )
          {
            runtime_panicSliceAlen();
          }

          *(_slice_string *)&name[16] = net_splitAtBytes(
                                          (string)__PAIR64__(v20, (unsigned int)s.str),
                                          (string)(*(unsigned int *)"\xB7\x8B0" | 0x400000000LL));
          if ( *(int *)&name[20] >= 2 )
          {
            v53 = *(_DWORD *)&name[20];
            v64 = *(_DWORD *)&name[16];
            *(string *)&name[8] = net_parseLiteralIP(**(string **)&name[16]);
            if ( *(_DWORD *)&name[12] )
            {
              v62 = *(_DWORD *)&name[12];
              v74.str = *(uint8 **)&name[8];
              v21 = 1;
              v22 = 0;
              v23 = nullptr;
              while ( v21 < v53 )
              {
                v58 = v21;
                canonical_len_0 = v22;
                canonical_str = v23;
                a0.len = *(_DWORD *)(v64 + 8 * v21);
                v83 = v64 + 8 * v21;
                v56 = *(_DWORD *)(v83 + 4);
                internal_bytealg_IndexByteString();
                if ( *(_DWORD *)&name[12] == -1 )
                {
                  v25 = a0.len;
                  v24 = v56;
                }
                else
                {
                  v24 = v56;
                  if ( v56 < v56 - 1 )
                  {
                    runtime_panicIndex();
                  }

                  v25 = a0.len;
                  if ( *(_BYTE *)(a0.len + v56 - 1) != 46 )
                  {
                    *(string *)&name[20] = runtime_concatstring2(
                                             nullptr,
                                             (string)__PAIR64__(v56, a0.len),
                                             (string)(*(unsigned int *)"h" | 0x100000000LL));
                    v24 = *(_DWORD *)&name[24];
                    v25 = *(_DWORD *)&name[20];
                  }
                }

                v56 = v24;
                a0.len = v25;
                *(_DWORD *)&name[4] = *(_DWORD *)(v64 + 8 * v58);
                *(_DWORD *)&name[8] = *(_DWORD *)(v83 + 4);
                *(_slice_uint8 *)&name[12] = runtime_stringtoslicebyte((runtime_tmpBuf *)buf, *(string *)&name[4]);
                for ( i = 0; i < *(int *)&name[16]; ++i )
                {
                  v47 = *(_BYTE *)(*(_DWORD *)&name[12] + i);
                  if ( (unsigned __int8)(v47 - 65) <= 25u )
                  {
                    *(_BYTE *)(*(_DWORD *)&name[12] + i) = v47 + 32;
                  }
                }

                *(string *)&name[12] = runtime_slicebytetostring(nullptr, *(uint8 **)&name[12], *(int *)&name[16]);
                v55 = *(_DWORD *)&name[16];
                a0.str = *(uint8 **)&name[12];
                internal_bytealg_IndexByteString();
                if ( *(_DWORD *)&name[12] == -1 )
                {
                  HIDWORD(v27) = v55;
                  str = a0.str;
                }
                else
                {
                  HIDWORD(v27) = v55;
                  if ( v55 < v55 - 1 )
                  {
                    runtime_panicIndex();
                  }

                  str = a0.str;
                  if ( a0.str[v55 - 1] != 46 )
                  {
                    *(string *)&name[20] = runtime_concatstring2(
                                             nullptr,
                                             (string)__PAIR64__(v55, (unsigned int)a0.str),
                                             (string)(*(unsigned int *)"h" | 0x100000000LL));
                    v27 = *(_QWORD *)&name[20];
                    str = *(uint8 **)&name[20];
                  }
                }

                canonical_len_1 = HIDWORD(v27);
                canonical_str_0 = str;
                if ( v58 != 1 )
                {
                  HIDWORD(v27) = canonical_len_0;
                  str = canonical_str;
                }

                canonical_len_0 = HIDWORD(v27);
                canonical_str = str;
                *(_DWORD *)&name[16] = runtime_mapassign_faststr(
                                         (internal_abi_MapType *)&RTYPE_map_string__slice_string,
                                         (runtime_hmap *)s.len,
                                         (string)__PAIR64__(v62, (unsigned int)v74.str));
                v29 = *(string ***)&name[16];
                v30 = *(_DWORD *)(*(_DWORD *)&name[16] + 8);
                v31 = *(_DWORD *)(*(_DWORD *)&name[16] + 4) + 1;
                v32 = **(string ***)&name[16];
                if ( v30 < v31 )
                {
                  v81 = *(string ***)&name[16];
                  *(runtime_slice *)&name[20] = runtime_growslice(v32, v31, v30, 1, (internal_abi_Type *)&RTYPE_string);
                  v31 = *(_DWORD *)&name[24];
                  v33 = *(string **)&name[20];
                  v34 = v81;
                  v81[2] = *(string **)&name[28];
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v0 = v33;
                    v0[1] = *v34;
                  }

                  *v34 = v33;
                  v29 = v34;
                  v32 = v33;
                }

                v29[1] = (string *)v31;
                v35 = v31 - 1;
                v32[v35].len = v56;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v36 = (uint8 *)a0.len;
                  *v0 = a0.len;
                  v0[1] = v32[v35].str;
                }
                else
                {
                  v36 = (uint8 *)a0.len;
                }

                v32[v35].str = v36;
                ((void (__fastcall *)(_DWORD, string **))loc_8ECBC)(0, &v76);
                *(retval_84FF0 *)&name[16] = runtime_mapaccess2_faststr(
                                               (internal_abi_MapType *)&RTYPE_map_string_net_byName,
                                               (runtime_hmap *)hs,
                                               (string)__PAIR64__(canonical_len_1, (unsigned int)canonical_str_0));
                v49 = name[20];
                v37 = ((int (*)(void))loc_8F0AC)();
                ((void (__fastcall *)(int, string **, net_byName *))loc_8F0AC)(v37, &v76, &v);
                if ( v49 )
                {
                  v38 = __PAIR64__(v.addrs.len + 1, (unsigned int)v.addrs.array);
                  if ( v.addrs.cap < (unsigned int)(v.addrs.len + 1) )
                  {
                    *(runtime_slice *)&name[20] = runtime_growslice(
                                                    v.addrs.array,
                                                    v.addrs.len + 1,
                                                    v.addrs.cap,
                                                    1,
                                                    (internal_abi_Type *)&RTYPE_string);
                    v38 = *(_QWORD *)&name[20];
                  }

                  v39 = HIDWORD(v38) - 1;
                  *(_DWORD *)(v38 + 8 * (HIDWORD(v38) - 1) + 4) = v62;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    v40 = v74.str;
                    *v0 = v74.str;
                    v0[1] = *(_DWORD *)(v38 + 8 * v39);
                  }
                  else
                  {
                    v40 = v74.str;
                  }

                  *(_DWORD *)(v38 + 8 * v39) = v40;
                  ((void (__fastcall *)(_DWORD, string **))loc_8ECBC)(0, &v76);
                  v76 = (string *)v38;
                  v77 = v41;
                  v78 = v42;
                  canonicalName = v.canonicalName;
                  *(_DWORD *)&name[16] = runtime_mapassign_faststr(
                                           (internal_abi_MapType *)&RTYPE_map_string_net_byName,
                                           (runtime_hmap *)hs,
                                           (string)__PAIR64__(canonical_len_1, (unsigned int)canonical_str_0));
                  v43 = **(_BYTE **)&name[16];
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    v80 = *(_DWORD *)&name[16];
                    runtime_wbMove((internal_abi_Type *)&RTYPE_net_byName, *(void **)&name[16], &v76);
                  }
                }
                else
                {
                  ((void (__fastcall *)(_DWORD, string **))loc_8ECBC)(0, &v76);
                  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
                  (*p__1_string)[0].len = v62;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier1();
                    v45 = v74.str;
                    *v0 = v74.str;
                  }
                  else
                  {
                    v45 = v74.str;
                  }

                  (*p__1_string)[0].str = v45;
                  v76 = (string *)p__1_string;
                  v77 = 1;
                  v78 = 1;
                  canonicalName.str = canonical_str;
                  canonicalName.len = canonical_len_0;
                  *(_DWORD *)&name[16] = runtime_mapassign_faststr(
                                           (internal_abi_MapType *)&RTYPE_map_string_net_byName,
                                           (runtime_hmap *)hs,
                                           (string)__PAIR64__(canonical_len_1, (unsigned int)canonical_str_0));
                  v46 = **(_BYTE **)&name[16];
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    v80 = *(_DWORD *)&name[16];
                    runtime_wbMove((internal_abi_Type *)&RTYPE_net_byName, *(void **)&name[16], &v76);
                  }
                }

                ((void (*)(void))loc_8F0AC)();
                v21 = v58 + 1;
                v22 = canonical_len_0;
                v23 = canonical_str;
              }
            }
          }

          *(retval_1D1EC4 *)&name[4] = net__ptr_file_readLine(file);
          v16 = *(uint8 **)&name[4];
          v17 = name[12];
          v18 = *(_DWORD *)&name[8];
        }

        v19 = 1;
      }
      else
      {
        v19 = 0;
      }

      v52 = v19;
      ((void (*)(void))loc_8F0AC)();
      *(time_Time *)&name[28] = time_Time_Add(*(time_Time *)name, 5000000000LL);
      ((void (*)(void))loc_8F0AC)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        *v0 = hp_str;
        v0[1] = net_hosts.path.str;
        v0[2] = hs;
        v0[3] = net_hosts.byName;
        v0[4] = s.len;
        v0[5] = net_hosts.byAddr;
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_hosts.expire, &v76);
      }

      ((void (*)(void))loc_8F0AC)();
      net_hosts.path.len = len;
      net_hosts.path.str = hp_str;
      net_hosts.byName = hs;
      net_hosts.byAddr = (map_string__slice_string_0)s.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_hosts.mtime, &mtime);
      }

      ((void (*)(void))loc_8F0AC)();
      net_hosts.size = size_low4;
      if ( (v52 & 1) != 0 )
      {
        v50 = v52 & 0xFE;
        ((void (*)(void))*p_len)();
      }
    }
  }
}
