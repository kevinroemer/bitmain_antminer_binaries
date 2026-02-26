// net/http.Header.writeSubset
error_0 __gostk net_http_Header_writeSubset(
        net_http_Header_0 h,
        io_Writer_0 w,
        map_string_bool_0 exclude,
        net_http_httptrace_ClientTrace *trace)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v7; // r1
  const char *v8; // r1
  void *data; // r0
  int v10; // r0
  net_http_headerSorter *v11; // r1
  int v12; // r2
  uint8 **v13; // r4
  string *v14; // r5
  int v15; // r6
  net_http_headerSorter *v16; // r7
  unsigned int v17; // r3
  int i; // r1
  int v19; // r0
  int v20; // r8
  int j; // r1
  funcstring_comma__slice_string WroteHeaderField; // r8
  __int64 k; // r0
  __int64 v24; // kr00_8
  __int32 v25; // r2
  uint8 *v26; // r3
  int v27; // r0
  uint8 **v28; // r8
  unsigned int v29; // r9
  string *v30; // r1
  char *v31; // r12
  uint8 **v32; // r2
  int v33; // r3
  int v34; // r4
  _BYTE v35[28]; // [sp+8h] [bp-9Ch]
  interface__0 v36; // [sp+8h] [bp-9Ch]
  const char *v37; // [sp+28h] [bp-7Ch]
  uint8 **v38; // [sp+30h] [bp-74h]
  unsigned int oldCap; // [sp+34h] [bp-70h]
  int v40; // [sp+3Ch] [bp-68h]
  int v41; // [sp+40h] [bp-64h]
  int v42; // [sp+48h] [bp-5Ch]
  void *ws_data_0; // [sp+4Ch] [bp-58h]
  net_http_headerSorter *sorter; // [sp+50h] [bp-54h]
  int kv; // [sp+58h] [bp-4Ch]
  int kv_4; // [sp+5Ch] [bp-48h]
  int kv_8; // [sp+60h] [bp-44h]
  int kv_12; // [sp+64h] [bp-40h]
  int v49; // [sp+78h] [bp-2Ch]
  _DWORD v50[8]; // [sp+7Ch] [bp-28h] BYREF
  net_http_stringWriter v51; // [sp+9Ch] [bp-8h] BYREF
  error_0 result; // [sp+BCh] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  tab = w.tab;
  if ( w.tab )
  {
    tab = runtime_typeAssert(&net_http__typeAssert_34, w.tab->Type);
    v7 = w.tab;
  }
  else
  {
    v7 = nullptr;
  }

  if ( tab )
  {
    v8 = (const char *)tab;
    data = w.data;
  }
  else
  {
    v51.w.tab = v7;
    v51.w.data = w.data;
    data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_stringWriter, &v51);
    v8 = "PX-";
  }

  ws_data_0 = data;
  v37 = v8;
  *(retval_28440C *)&v35[4] = net_http_Header_sortedKeyValues(h, exclude);
  v10 = *(_DWORD *)&v35[4];
  v11 = *(net_http_headerSorter **)&v35[16];
  sorter = *(net_http_headerSorter **)&v35[16];
  v12 = *(_DWORD *)&v35[8];
  v13 = nullptr;
  v14 = nullptr;
  while ( v12 > 0 )
  {
    v49 = v10;
    v15 = v12;
    v16 = v11;
    ((void (*)(void))loc_8F0AC)();
    if ( kv_4 )
    {
      for ( i = 0; i < kv_4; ++i )
      {
        if ( !vendor_golang_org_x_net_http_httpguts_isTokenTable[*(unsigned __int8 *)(kv + i)] )
        {
          goto LABEL_x4848;
        }
      }

      v42 = v15;
      v19 = kv_8;
      v20 = kv_12;
      for ( j = 0; j < v20; j = v41 + 1 )
      {
        v41 = j;
        oldCap = v17;
        v38 = v13;
        *(string *)&v35[8] = strings__ptr_Replacer_Replace(net_http_headerNewlineToSpace, *(string *)(v19 + 8 * j));
        for ( k = *(_QWORD *)&v35[8]; HIDWORD(k); --HIDWORD(k) )
        {
          v33 = *(unsigned __int8 *)k;
          if ( v33 != 32 && v33 != 9 && v33 != 10 && v33 != 13 )
          {
            break;
          }

          LODWORD(k) = k + (((1 - HIDWORD(k)) >> 31) & 1);
        }

        while ( HIDWORD(k) )
        {
          v34 = *(unsigned __int8 *)(k + HIDWORD(k) - 1);
          if ( v34 != 32 && v34 != 9 && v34 != 10 && v34 != 13 )
          {
            break;
          }

          --HIDWORD(k);
        }

        v24 = k;
        ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECB0)(0, v50, HIDWORD(k), k);
        v50[1] = kv_4;
        v50[0] = kv;
        v50[3] = 2;
        v50[2] = ": ";
        v50[5] = v25;
        v50[4] = v26;
        v50[7] = 2;
        v50[6] = "\r\n";
        v27 = 0;
        while ( v27 < 4 )
        {
          v40 = v27;
          (*((void (__gostk **)(void *, _DWORD, _DWORD))v37 + 3))(ws_data_0, v50[2 * v27], v50[2 * v27 + 1]);
          if ( *(_DWORD *)&v35[12] )
          {
            *(_DWORD *)v35 = &RTYPE__ptr_net_http_headerSorter;
            *(_DWORD *)&v35[4] = sorter;
            sync__ptr_Pool_Put(&net_http_headerSorterPool, *(interface__0 *)v35);
            return *(error_0 *)&v35[12];
          }

          v27 = v40 + 1;
          v25 = HIDWORD(v24);
          v26 = (uint8 *)v24;
        }

        if ( trace )
        {
          if ( trace->WroteHeaderField )
          {
            v28 = (uint8 **)((char *)v38 + 1);
            v29 = oldCap;
            if ( oldCap < (unsigned int)v38 + 1 )
            {
              *(runtime_slice *)&v35[16] = runtime_growslice(
                                             v14,
                                             (int)v38 + 1,
                                             oldCap,
                                             1,
                                             (internal_abi_Type *)&RTYPE_string);
              v28 = *(uint8 ***)&v35[20];
              v25 = HIDWORD(v24);
              v30 = *(string **)&v35[16];
              v29 = *(_DWORD *)&v35[24];
              v26 = (uint8 *)v24;
            }
            else
            {
              v30 = v14;
            }

            v31 = (char *)v28 - 1;
            v30[(int)v28 - 1].len = v25;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v28 = v26;
              v31 = (char *)v28 - 1;
              v28[1] = v30[(int)v28 - 1].str;
              v28 = v32;
            }

            v30[(_DWORD)v31].str = v26;
          }
          else
          {
            v29 = oldCap;
            v28 = v38;
            v30 = v14;
          }
        }
        else
        {
          v29 = oldCap;
          v28 = v38;
          v30 = v14;
        }

        v19 = kv_8;
        v15 = v42;
        v16 = sorter;
        v17 = v29;
        v14 = v30;
        v13 = v28;
        v20 = kv_12;
      }

      if ( trace )
      {
        WroteHeaderField = trace->WroteHeaderField;
        if ( WroteHeaderField )
        {
          *(_DWORD *)&v35[16] = ((int (__gostk *)())*WroteHeaderField)();
          v15 = v42;
          v16 = sorter;
          v13 = nullptr;
          v14 = nullptr;
        }
      }
    }

LABEL_x4848:
    v12 = v15 - 1;
    v11 = v16;
    v10 = v49 + 20;
  }

  v36._type = (internal_abi_Type *)&RTYPE__ptr_net_http_headerSorter;
  v36.data = v11;
  sync__ptr_Pool_Put(&net_http_headerSorterPool, v36);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
