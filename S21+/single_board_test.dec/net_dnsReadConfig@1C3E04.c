// net.dnsReadConfig
net_dnsConfig_0 *__gostk net_dnsReadConfig(string filename)
{
  int v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 cap; // r3
  string *array; // r4
  string *v6; // r2
  net_dnsConfig_0 *v7; // r3
  void *data; // r0
  uint8 *str; // r0
  _BOOL4 ok; // r3
  __int32 len; // r4
  signed __int32 v12; // r3
  string *v13; // r4
  string *v14; // r2
  net_dnsConfig_0 *v15; // r3
  void *v16; // r0
  int v17; // r1
  __int32 v18; // r2
  uint8 *v19; // r3
  int v20; // r2
  __int32 v21; // r0
  uint8 *v22; // r1
  string v23; // kr08_8
  _1_string *p__1_string; // r0
  uint8 *v25; // r1
  net_dnsConfig_0 *v26; // r2
  string *v27; // r1
  string *v28; // r0
  net_dnsConfig_0 *v29; // r2
  signed __int32 v30; // r0
  string *v31; // r3
  int i; // r4
  string v33; // r0
  net_dnsConfig_0 *v34; // r2
  unsigned int v35; // r3
  unsigned int v36; // r4
  string *v37; // r5
  string *v38; // r1
  int v39; // r2
  net_dnsConfig_0 *v40; // r3
  unsigned int v41; // r3
  char *v42; // r2
  signed __int32 v43; // r3
  signed __int32 v44; // r0
  net_dnsConfig_0 *v45; // r0
  signed __int32 v46; // r2
  string *v47; // r3
  string *v48; // r2
  net_dnsConfig_0 *v49; // r3
  int v50; // r1
  _BYTE *v51; // r4
  int v52; // r5
  _BYTE *v53; // r4
  int v54; // r5
  int v55; // r1
  int v56; // r6
  int v57; // r5
  _BYTE *v58; // r4
  int v59; // r5
  int v60; // r1
  int v61; // r6
  int v62; // r5
  _BYTE *v63; // r4
  int v64; // r5
  int v65; // r1
  int v66; // r6
  int v67; // r5
  int v68; // r5
  bool v69; // zf
  bool v70; // zf
  unsigned __int8 v71; // r7
  unsigned __int8 v72; // r7
  unsigned __int8 v73; // r7
  __int32 v74; // r5
  uint8 *v75; // r6
  string v76; // kr10_8
  unsigned int v77; // r7
  string **v78; // r8
  string *v79; // r9
  string *v80; // r1
  int v81; // r2
  net_dnsConfig_0 *v82; // r3
  char *v83; // r7
  _slice_string typ; // [sp+4h] [bp-B4h]
  _slice_string typa; // [sp+4h] [bp-B4h]
  uint8 *typb; // [sp+4h] [bp-B4h]
  uint8 *typc; // [sp+4h] [bp-B4h]
  _slice_string typd; // [sp+4h] [bp-B4h]
  internal_abi_Type *type; // [sp+4h] [bp-B4h]
  retval_F2994 dst; // [sp+8h] [bp-B0h]
  retval_1D1EC4 dsta; // [sp+8h] [bp-B0h]
  retval_1D1EC4 dstb; // [sp+8h] [bp-B0h]
  retval_1D2164 dst_4; // [sp+Ch] [bp-ACh]
  retval_1AC810 dst_4a; // [sp+Ch] [bp-ACh]
  unsigned __int8 a1; // [sp+10h] [bp-A8h]
  _slice_string a1_4; // [sp+14h] [bp-A4h]
  runtime_slice a2; // [sp+18h] [bp-A0h]
  runtime_slice a2a; // [sp+18h] [bp-A0h]
  __int32 v99; // [sp+38h] [bp-80h]
  __int32 v100; // [sp+3Ch] [bp-7Ch]
  signed __int32 v101; // [sp+40h] [bp-78h]
  int v102; // [sp+48h] [bp-70h]
  __int32 v103; // [sp+50h] [bp-68h]
  signed __int32 v104; // [sp+60h] [bp-58h]
  uint8 *v105; // [sp+6Ch] [bp-4Ch]
  uint8 *v106; // [sp+70h] [bp-48h]
  string *v107; // [sp+74h] [bp-44h]
  uint8 *a0; // [sp+7Ch] [bp-3Ch]
  net_file_0 *a0_4; // [sp+80h] [bp-38h]
  net_dnsConfig_0 *conf; // [sp+8Ch] [bp-2Ch]
  _DWORD v111[2]; // [sp+90h] [bp-28h] BYREF
  _BYTE v112[20]; // [sp+98h] [bp-20h] BYREF
  char *v113; // [sp+ACh] [bp-Ch]
  time_Time *p_mtime; // [sp+B0h] [bp-8h]
  void (**v115)(void); // [sp+B4h] [bp-4h]
  net_dnsConfig_0 *result; // [sp+C4h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v115 = nullptr;
  conf = (net_dnsConfig_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_dnsConfig);
  conf->ndots = 1;
  LODWORD(conf->timeout) = 705032704;
  HIDWORD(conf->timeout) = 1;
  conf->attempts = 2;
  dst_4 = net_open(filename);
  if ( dst_4._r1.tab )
  {
    cap = net_defaultNS.cap;
    array = net_defaultNS.array;
    conf->servers.len = net_defaultNS.len;
    conf->servers.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v1 = array;
      *(_DWORD *)(v1 + 4) = conf->servers.array;
    }

    conf->servers.array = array;
    typ = net_dnsDefaultSearch();
    v6 = typ.array;
    v7 = conf;
    conf->search.len = typ.len;
    conf->search.cap = typ.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *(_DWORD *)v1 = v6;
      *(_DWORD *)(v1 + 4) = v7->search.array;
      data = dst_4._r1.data;
      *(_DWORD *)(v1 + 8) = dst_4._r1.data;
      *(_DWORD *)(v1 + 12) = v7->err.data;
    }
    else
    {
      data = dst_4._r1.data;
    }

    v7->search.array = v6;
    v7->err.tab = dst_4._r1.tab;
    v7->err.data = data;
    return v7;
  }

  a0_4 = dst_4._r0;
  v111[0] = net_dnsReadConfig_deferwrap1;
  v111[1] = dst_4._r0;
  v115 = (void (**)(void))v111;
  dst = os__ptr_File_Stat(dst_4._r0->file);
  if ( dst._r1.tab )
  {
    v12 = net_defaultNS.cap;
    v13 = net_defaultNS.array;
    conf->servers.len = net_defaultNS.len;
    conf->servers.cap = v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v1 = v13;
      *(_DWORD *)(v1 + 4) = conf->servers.array;
    }

    conf->servers.array = v13;
    typa = net_dnsDefaultSearch();
    v14 = typa.array;
    v15 = conf;
    conf->search.len = typa.len;
    conf->search.cap = typa.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *(_DWORD *)v1 = v14;
      *(_DWORD *)(v1 + 4) = v15->search.array;
      v16 = dst._r1.data;
      *(_DWORD *)(v1 + 8) = dst._r1.data;
      *(_DWORD *)(v1 + 12) = v15->err.data;
    }
    else
    {
      v16 = dst._r1.data;
    }

    v15->search.array = v14;
    v15->err.tab = dst._r1.tab;
    v15->err.data = v16;
    result = v15;
    (*v115)();
  }
  else
  {
    ((void (__gostk *)(void *))dst._r0.tab[1].Inter)(dst._r0.data);
    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      p_mtime = &conf->mtime;
      runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &conf->mtime, v112);
    }

    ((void (*)(void))loc_8F0AC)();
    dsta = net__ptr_file_readLine(a0_4);
    str = dsta.s.str;
    ok = dsta.ok;
    len = dsta.s.len;
    while ( ok )
    {
      if ( !len || (v17 = *str, v17 != 59) && v17 != 35 )
      {
        a1_4 = net_splitAtBytes(
                 (string)__PAIR64__(len, (unsigned int)str),
                 (string)(*(unsigned int *)"\xB7\x8B0" | 0x400000000LL));
        if ( a1_4.len )
        {
          v101 = a1_4.len;
          v107 = a1_4.array;
          v18 = a1_4.array->len;
          v19 = a1_4.array->str;
          switch ( v18 )
          {
            case 6:
              v20 = *v19;
              if ( v20 == 100 && v19[1] == 111 && v19[2] == 109 && v19[3] == 97 && v19[4] == 105 && v19[5] == 110 )
              {
                if ( a1_4.len > 1 )
                {
                  v21 = a1_4.array[1].len;
                  v22 = a1_4.array[1].str;
                  if ( !v21 || v22[v21 - 1] != 46 )
                  {
                    v23 = runtime_concatstring2(
                            nullptr,
                            (string)__PAIR64__(v21, (unsigned int)v22),
                            (string)(*(unsigned int *)"h" | 0x100000000LL));
                    v21 = v23.len;
                    v22 = v23.str;
                  }

                  v99 = v21;
                  v105 = v22;
                  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
                  (*p__1_string)[0].len = v99;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier3();
                    v25 = v105;
                    *(_DWORD *)v1 = v105;
                    *(_DWORD *)(v1 + 4) = p__1_string;
                    v26 = conf;
                    *(_DWORD *)(v1 + 8) = conf->search.array;
                  }
                  else
                  {
                    v25 = v105;
                    v26 = conf;
                  }

                  (*p__1_string)[0].str = v25;
                  v26->search.len = 1;
                  v26->search.cap = 1;
                  v26->search.array = (string *)p__1_string;
                }
              }

              else if ( v20 == 108 && v19[1] == 111 && v19[2] == 111 && v19[3] == 107 && v19[4] == 117 && v19[5] == 112 )
              {
                conf->lookup.len = a1_4.len - 1;
                conf->lookup.cap = a1_4.cap - 1;
                v27 = (string *)((char *)a1_4.array + (((1 - a1_4.cap) >> 31) & 8));
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v1 = v27;
                  *(_DWORD *)(v1 + 4) = conf->lookup.array;
                }

                conf->lookup.array = v27;
              }
              else
              {
                if ( v20 != 115 || v19[1] != 101 || v19[2] != 97 || v19[3] != 114 || v19[4] != 99 || v19[5] != 104 )
                {
                  goto LABEL_x4694;
                }

                v28 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, a1_4.len - 1);
                v29 = conf;
                conf->search.len = 0;
                conf->search.cap = a1_4.len - 1;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v1 = v28;
                  *(_DWORD *)(v1 + 4) = v29->search.array;
                }

                v29->search.array = v28;
                v30 = a1_4.len;
                v31 = a1_4.array;
                for ( i = 1; i < v30; ++i )
                {
                  v74 = v31[i].len;
                  v75 = v31[i].str;
                  if ( !v74 || v75[v74 - 1] != 46 )
                  {
                    v76 = runtime_concatstring2(
                            nullptr,
                            (string)__PAIR64__(v74, (unsigned int)v75),
                            (string)(*(unsigned int *)"h" | 0x100000000LL));
                    v74 = v76.len;
                    v75 = v76.str;
                    v30 = v101;
                    v29 = conf;
                    v31 = v107;
                  }

                  if ( v74 != 1 || *v75 != 46 )
                  {
                    v77 = v29->search.cap;
                    v78 = (string **)(v29->search.len + 1);
                    v79 = v29->search.array;
                    if ( v77 < (unsigned int)v78 )
                    {
                      a2a = runtime_growslice(v79, (int)v78, v77, 1, (internal_abi_Type *)&RTYPE_string);
                      v80 = (string *)a2a.array;
                      v81 = a2a.len;
                      v82 = conf;
                      conf->search.cap = a2a.cap;
                      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                      {
                        runtime_gcWriteBarrier2();
                        *v78 = v80;
                        v78[1] = v82->search.array;
                      }

                      v82->search.array = v80;
                      v30 = v101;
                      v31 = v107;
                      v79 = v80;
                      v78 = (string **)v81;
                      v29 = conf;
                    }

                    v29->search.len = (signed __int32)v78;
                    v83 = (char *)v78 - 1;
                    v1 = (int)&v79[(int)v78 - 1];
                    *(_DWORD *)(v1 + 4) = v74;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      *(_DWORD *)v1 = v75;
                      *(_DWORD *)(v1 + 4) = v79[(_DWORD)v83].str;
                    }

                    v79[(_DWORD)v83].str = v75;
                  }
                }
              }

              break;

            case 7:
              typc = a1_4.array->str;
              runtime_memequal();
              if ( !a1 )
              {
LABEL_x4694:
                conf->unknownOpt = 1;
                break;
              }

              v42 = (char *)a1_4.array + (((1 - a1_4.cap) >> 31) & 8);
              v113 = v42;
              v43 = a1_4.len - 1;
              v44 = 0;

LABEL_x4770:
              if ( v44 >= v43 )
              {
                break;
              }

              v104 = v44;
              v50 = *(_DWORD *)&v42[8 * v44 + 4];
              v102 = v50;
              v51 = *(_BYTE **)&v42[8 * v44];
              if ( v50 >= 6 )
              {
                type = *(internal_abi_Type **)&v42[8 * v44];
                runtime_memequal();
                v50 = v102;
                v42 = v113;
                v43 = a1_4.len - 1;
                v52 = a1;
                v44 = v104;
              }
              else
              {
                v52 = 0;
              }

              if ( v52 )
              {
                if ( (unsigned int)v50 < 6 )
                {
                  runtime_panicSliceB();
                }

                v53 = &v51[((6 - v50) >> 31) & 6];
                v54 = v50 - 6;
                v55 = 0;
                v56 = 0;
                while ( v55 < v54 )
                {
                  v73 = v53[v55];
                  v1 = v73;
                  if ( v73 < 48u || v73 > 57u )
                  {
                    break;
                  }

                  v56 = (unsigned __int8)(v73 - 48) + 10 * v56;
                  if ( v56 >= 16777215 )
                  {
                    v56 = 16777215;
                    goto LABEL_x4D9C;
                  }

                  ++v55;
                }

                if ( !v55 )
                {
                  v56 = 0;
                }

LABEL_x4D9C:
                if ( v56 >= 0 )
                {
                  if ( v56 > 15 )
                  {
                    v56 = 15;
                  }
                }
                else
                {
                  v56 = 0;
                }

                conf->ndots = v56;
                goto LABEL_x476C;
              }

              if ( v50 >= 8 )
              {
                runtime_memequal();
                v50 = v102;
                v42 = v113;
                v43 = a1_4.len - 1;
                v57 = a1;
                v44 = v104;
              }
              else
              {
                v57 = 0;
              }

              if ( v57 )
              {
                if ( (unsigned int)v50 < 8 )
                {
                  runtime_panicSliceB();
                }

                v58 = &v51[((8 - v50) >> 31) & 8];
                v59 = v50 - 8;
                v60 = 0;
                v61 = 0;
                while ( v60 < v59 )
                {
                  v72 = v58[v60];
                  if ( v72 < 48u || v72 > 57u )
                  {
                    break;
                  }

                  v61 = (unsigned __int8)(v72 - 48) + 10 * v61;
                  if ( v61 >= 16777215 )
                  {
                    v61 = 16777215;
                    goto LABEL_x4D10;
                  }

                  ++v60;
                }

                if ( !v60 )
                {
                  v61 = 0;
                }

LABEL_x4D10:
                if ( v61 <= 0 )
                {
                  v61 = 1;
                }

                v1 = 1000000000;
                conf->timeout = 1000000000LL * v61;
                goto LABEL_x476C;
              }

              if ( v50 >= 9 )
              {
                runtime_memequal();
                v50 = v102;
                v42 = v113;
                v43 = a1_4.len - 1;
                v62 = a1;
                v44 = v104;
              }
              else
              {
                v62 = 0;
              }

              if ( v62 )
              {
                if ( (unsigned int)v50 < 9 )
                {
                  runtime_panicSliceB();
                }

                v63 = &v51[((9 - v50) >> 31) & 9];
                v64 = v50 - 9;
                v65 = 0;
                v66 = 0;
                while ( v65 < v64 )
                {
                  v71 = v63[v65];
                  v1 = v71;
                  if ( v71 < 48u || v71 > 57u )
                  {
                    break;
                  }

                  v66 = (unsigned __int8)(v71 - 48) + 10 * v66;
                  if ( v66 >= 16777215 )
                  {
                    v66 = 16777215;
                    goto LABEL_x4C98;
                  }

                  ++v65;
                }

                if ( !v65 )
                {
                  v66 = 0;
                }

LABEL_x4C98:
                if ( v66 <= 0 )
                {
                  v66 = 1;
                }

                conf->attempts = v66;
                goto LABEL_x476C;
              }

              if ( v50 == 6
                && *v51 == 114
                && v51[1] == 111
                && v51[2] == 116
                && v51[3] == 97
                && v51[4] == 116
                && v51[5] == 101 )
              {
                conf->rotate = 1;
                goto LABEL_x476C;
              }

              if ( v50 == 14 )
              {
                runtime_memequal();
                v50 = v102;
                v42 = v113;
                v43 = a1_4.len - 1;
                v67 = a1;
                v44 = v104;
              }
              else
              {
                v67 = 0;
              }

              if ( v67 )
              {
                v68 = 1;
              }

              else if ( v50 == 21 )
              {
                runtime_memequal();
                v50 = v102;
                v42 = v113;
                v43 = a1_4.len - 1;
                v68 = a1;
                v44 = v104;
              }
              else
              {
                v68 = 0;
              }

              if ( v68 )
              {
                conf->singleRequest = 1;
                goto LABEL_x476C;
              }

              if ( (v50 != 6
                 || *v51 != 117
                 || v51[1] != 115
                 || v51[2] != 101
                 || v51[3] != 45
                 || v51[4] != 118
                 || v51[5] != 99)
                && (v50 != 5 || *v51 != 117 || v51[1] != 115 || v51[2] != 101 || v51[3] != 118 || v51[4] != 99) )
              {
                if ( v50 == 3 )
                {
                  if ( *v51 == 116 )
                  {
                    if ( v51[1] == 99 )
                    {
                      if ( v51[2] == 112 )
                      {
                        goto LABEL_x4ABC;
                      }

                      v69 = 0;
                    }
                    else
                    {
                      v69 = 0;
                    }
                  }
                  else
                  {
                    v69 = 0;
                  }
                }
                else
                {
                  v69 = v50 == 8;
                }

                if ( !v69 )
                {
                  if ( v50 == 5 )
                  {
                    if ( *v51 == 101 )
                    {
                      if ( v51[1] == 100 )
                      {
                        if ( v51[2] == 110 )
                        {
                          if ( v51[3] == 115 )
                          {
                            if ( v51[4] == 48 )
                            {
                              goto LABEL_x476C;
                            }

                            v70 = v50 == 9;
                          }
                          else
                          {
                            v70 = v50 == 9;
                          }
                        }
                        else
                        {
                          v70 = v50 == 9;
                        }
                      }
                      else
                      {
                        v70 = v50 == 9;
                      }
                    }
                    else
                    {
                      v70 = v50 == 9;
                    }
                  }
                  else
                  {
                    v70 = v50 == 9;
                  }

                  if ( v70 )
                  {
                    runtime_memequal();
                    conf->noReload = 1;
                    v44 = v104;
                    v42 = v113;
                    v43 = a1_4.len - 1;
                  }
                  else
                  {
                    conf->unknownOpt = 1;
                  }

                  goto LABEL_x476C;
                }

                runtime_memequal();
                conf->trustAD = 1;
                v44 = v104;
                v42 = v113;
                v43 = a1_4.len - 1;

LABEL_x476C:
                ++v44;
                goto LABEL_x4770;
              }

LABEL_x4ABC:
              conf->useTCP = 1;
              goto LABEL_x476C;

            case 10:
              typb = a1_4.array->str;
              runtime_memequal();
              if ( !a1 )
              {
                goto LABEL_x4694;
              }

              if ( a1_4.len > 1 && conf->servers.len < 3 )
              {
                ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v112);
                dst_4a = net_netip_ParseAddr(a1_4.array[1]);
                ((void (*)(void))loc_8F0AC)();
                if ( !dst_4a._r1.tab )
                {
                  a0 = v107[1].str;
                  v103 = v107[1].len;
                  internal_bytealg_IndexByteString();
                  if ( (dst_4a._r0.addr.hi & -9223372036854775808LL) != 0LL )
                  {
                    v33 = runtime_concatstring3(
                            nullptr,
                            (string)__PAIR64__(v103, (unsigned int)a0),
                            (string)(*(unsigned int *)"@" | 0x100000000LL),
                            (string)(*(unsigned int *)"5\x89" | 0x200000000LL));
                  }
                  else
                  {
                    v33 = runtime_concatstring4(
                            nullptr,
                            (string)(*(unsigned int *)asc_1C462C | 0x100000000LL),
                            (string)__PAIR64__(v103, (unsigned int)a0),
                            (string)(*(unsigned int *)"\xFD\x88" | 0x200000000LL),
                            (string)(*(unsigned int *)"5\x89" | 0x200000000LL));
                  }

                  v34 = conf;
                  v35 = conf->servers.cap;
                  v36 = conf->servers.len + 1;
                  v37 = conf->servers.array;
                  if ( v35 < v36 )
                  {
                    v100 = v33.len;
                    v106 = v33.str;
                    a2 = runtime_growslice(v37, v36, v35, 1, (internal_abi_Type *)&RTYPE_string);
                    v38 = (string *)a2.array;
                    v39 = a2.len;
                    v40 = conf;
                    conf->servers.cap = a2.cap;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      *(_DWORD *)v1 = v38;
                      *(_DWORD *)(v1 + 4) = v40->servers.array;
                    }

                    v40->servers.array = v38;
                    v33.str = v106;
                    v37 = v38;
                    v36 = v39;
                    v33.len = v100;
                    v34 = v40;
                  }

                  v34->servers.len = v36;
                  v41 = v36 - 1;
                  v37[v36 - 1].len = v33.len;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v1 = v33.str;
                    *(_DWORD *)(v1 + 4) = v37[v41].str;
                  }

                  v37[v41].str = v33.str;
                }
              }

              break;

            default:
              goto LABEL_x4694;
          }
        }
      }

      dstb = net__ptr_file_readLine(a0_4);
      str = dstb.s.str;
      ok = dstb.ok;
      len = dstb.s.len;
    }

    v45 = conf;
    if ( !conf->servers.len )
    {
      v46 = net_defaultNS.cap;
      v47 = net_defaultNS.array;
      conf->servers.len = net_defaultNS.len;
      conf->servers.cap = v46;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v47;
        *(_DWORD *)(v1 + 4) = v45->servers.array;
      }

      v45->servers.array = v47;
    }

    if ( !v45->search.len )
    {
      typd = net_dnsDefaultSearch();
      v48 = typd.array;
      v49 = conf;
      conf->search.len = typd.len;
      conf->search.cap = typd.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v48;
        *(_DWORD *)(v1 + 4) = v49->search.array;
      }

      v49->search.array = v48;
      v45 = v49;
    }

    result = v45;
    (*v115)();
  }

  return result;
}
