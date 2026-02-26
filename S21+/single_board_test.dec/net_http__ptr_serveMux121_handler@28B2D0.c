// net/http.(*serveMux121).handler
// local variable allocation has failed, the output may be wrong!
retval_28B2D0 __gostk net_http__ptr_serveMux121_handler(net_http_serveMux121_1 *mux, string host, string path)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  net_http_serveMux121_1 *v6; // r0
  string v7; // kr00_8
  net_http_muxEntry_0 *array; // r1
  int v9; // r2
  __int32 v10; // r3
  internal_abi_ITab *v11; // r1
  void *v12; // r2
  uint8 *v13; // r3
  __int32 v14; // r0
  net_http_muxEntry_0 *v15; // r1
  int v16; // r0
  __int32 v17; // r2
  internal_abi_ITab *v18; // r1
  void *v19; // r2
  uint8 *v20; // r3
  __int32 v21; // r0
  __int32 v22; // r3
  uint8 *v23; // r4
  internal_abi_ITab *v24; // r5
  void *v25; // r6
  int v26; // r7
  __int32 v27; // r4
  uint8 *v28; // r5
  internal_abi_ITab *tab; // r6
  void *data; // r8
  int v31; // r7
  uint8 *rw; // [sp+4h] [bp-7Ch]
  uint8 *a0; // [sp+8h] [bp-78h]
  __int32 a0_4; // [sp+Ch] [bp-74h]
  unsigned __int8 a1; // [sp+10h] [bp-70h]
  unsigned __int8 a1a; // [sp+10h] [bp-70h]
  string a1_4; // [sp+14h] [bp-6Ch]
  string a1_4a; // [sp+14h] [bp-6Ch]
  runtime_tmpBuf buf; // [sp+24h] [bp-5Ch] BYREF
  __int32 len; // [sp+44h] [bp-3Ch]
  internal_abi_ITab *v41; // [sp+48h] [bp-38h]
  int v42; // [sp+4Ch] [bp-34h]
  internal_abi_ITab *v43; // [sp+50h] [bp-30h]
  int v44; // [sp+54h] [bp-2Ch]
  __int32 v45; // [sp+58h] [bp-28h]
  uint8 *str; // [sp+5Ch] [bp-24h]
  _DWORD v47[2]; // [sp+60h] [bp-20h] BYREF
  void *v48; // [sp+68h] [bp-18h]
  uint8 *v49; // [sp+6Ch] [bp-14h]
  uint8 *v50; // [sp+70h] [bp-10h]
  void *v51; // [sp+74h] [bp-Ch]
  net_http_muxEntry_0 *v52; // [sp+78h] [bp-8h]
  void (__gostk **v53)(uint8 *, uint8 *, __int32); // [sp+7Ch] [bp-4h]
  retval_28B2D0 h; // [sp+98h] [bp+18h] OVERLAPPED BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v53 = nullptr;
  memset(&h, 0, sizeof(h));
  state_low = SLOBYTE(mux->mu.w.state);
  sync__ptr_RWMutex_RLock(&mux->mu);
  v47[0] = net_http__ptr_serveMux121_handler_deferwrap1;
  v6 = mux;
  v47[1] = mux;
  v53 = (void (__gostk **)(uint8 *, uint8 *, __int32))v47;
  if ( mux->hosts )
  {
    v7 = runtime_concatstring2((runtime_tmpBuf *)buf, host, path);
    len = v7.len;
    str = v7.str;
    a1_4 = (string)runtime_mapaccess2_faststr(
                     (internal_abi_MapType *)&RTYPE_map_string_net_http_muxEntry,
                     (runtime_hmap *)mux->m,
                     v7);
    if ( LOBYTE(a1_4.len) )
    {
      v11 = *(internal_abi_ITab **)a1_4.str;
      v12 = *((void **)a1_4.str + 1);
      v13 = *((uint8 **)a1_4.str + 2);
      v14 = *((_DWORD *)a1_4.str + 3);
    }
    else
    {
      array = mux->es.array;
      v9 = mux->es.len;
      v10 = len;
      while ( v9 > 0 )
      {
        v27 = array->pattern.len;
        v28 = array->pattern.str;
        tab = array->h.tab;
        data = array->h.data;
        if ( v27 <= v10 )
        {
          v44 = array->pattern.len;
          v49 = v28;
          v42 = v9;
          v52 = array;
          v48 = data;
          v41 = tab;
          rw = str;
          a0 = v28;
          a0_4 = v27;
          runtime_memequal();
          array = v52;
          v9 = v42;
          v10 = len;
          v27 = v44;
          v28 = v49;
          tab = v41;
          data = v48;
          v31 = a1;
        }
        else
        {
          v31 = 0;
        }

        if ( v31 )
        {
          v14 = v27;
          v11 = tab;
          v13 = v28;
          v12 = data;
          goto LABEL_x3D8;
        }

        ++array;
        --v9;
      }

      v14 = 0;
      v11 = nullptr;
      v13 = nullptr;
      v12 = nullptr;
    }

LABEL_x3D8:
    h.h.tab = v11;
    h.h.data = v12;
    h.pattern.str = v13;
    h.pattern.len = v14;
    v6 = mux;
  }

  if ( !h.h.tab )
  {
    a1_4a = (string)runtime_mapaccess2_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_net_http_muxEntry,
                      (runtime_hmap *)v6->m,
                      path);
    if ( LOBYTE(a1_4a.len) )
    {
      v18 = *(internal_abi_ITab **)a1_4a.str;
      v19 = *((void **)a1_4a.str + 1);
      v20 = *((uint8 **)a1_4a.str + 2);
      v21 = *((_DWORD *)a1_4a.str + 3);
    }
    else
    {
      v15 = mux->es.array;
      v16 = mux->es.len;
      v17 = path.len;
      while ( v16 > 0 )
      {
        v22 = v15->pattern.len;
        v23 = v15->pattern.str;
        v24 = v15->h.tab;
        v25 = v15->h.data;
        if ( v17 >= v22 )
        {
          v45 = v15->pattern.len;
          v44 = v16;
          v52 = v15;
          v43 = v24;
          v51 = v25;
          v50 = v23;
          rw = path.str;
          a0 = v23;
          a0_4 = v22;
          runtime_memequal();
          v15 = v52;
          v17 = path.len;
          v22 = v45;
          v23 = v50;
          v24 = v43;
          v25 = v51;
          v26 = a1a;
          v16 = v44;
        }
        else
        {
          v26 = 0;
        }

        if ( v26 )
        {
          v21 = v22;
          v18 = v24;
          v20 = v23;
          v19 = v25;
          goto LABEL_x450;
        }

        ++v15;
        --v16;
      }

      v21 = 0;
      v18 = nullptr;
      v20 = nullptr;
      v19 = nullptr;
    }

LABEL_x450:
    h.h.tab = v18;
    h.h.data = v19;
    h.pattern.str = v20;
    h.pattern.len = v21;
  }

  if ( !h.h.tab )
  {
    h.h.tab = (internal_abi_ITab *)&go_itab_net_http_HandlerFunc_comma_net_http_Handler;
    h.h.data = &off_323228;
    h.pattern.str = nullptr;
    h.pattern.len = 0;
  }

  (*v53)(rw, a0, a0_4);
  return h;
}
