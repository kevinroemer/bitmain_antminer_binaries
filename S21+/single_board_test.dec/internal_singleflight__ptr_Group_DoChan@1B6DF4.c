// internal/singleflight.(*Group).DoChan
_chan_left_chan_internal_singleflight_Result_0 __gostk internal_singleflight__ptr_Group_DoChan(
        internal_singleflight_Group_1 *g,
        string key,
        func_interface__comma_error fn)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int state_low; // r11
  internal_singleflight_Group_1 *v7; // r0
  runtime_hmap *v8; // r1
  int v9; // r0
  unsigned int v10; // r1
  unsigned int len; // r2
  chan_chan_left__internal_singleflight_Result *v12; // r3
  chan_chan_left__internal_singleflight_Result *array; // r1
  int v14; // r3
  unsigned int v15; // r1
  hchan<internal_singleflight_Result> *v16; // r0
  _1_chan_chan_left__internal_singleflight_Result *p__1_chan_chan_left__internal_singleflight_Result; // r1
  hchan<internal_singleflight_Result> *v18; // r0
  internal_singleflight_call_0 *v19; // r2
  char *v20; // r0
  char v21; // t1
  internal_singleflight_call_0 *v22; // r1
  runtime_funcval *v23; // r0
  internal_singleflight_Group_1 *v24; // r1
  internal_singleflight_call_0 *v25; // r2
  uint8 *str; // r3
  func_interface__comma_error v27; // r4
  runtime_hchan_0 *ky; // [sp+Ch] [bp-28h]
  retval_84FF0 et; // [sp+14h] [bp-20h]
  runtime_slice v30; // [sp+18h] [bp-1Ch]
  hchan<internal_singleflight_Result> *ch; // [sp+28h] [bp-Ch]
  internal_singleflight_call_0 *c; // [sp+2Ch] [bp-8h]
  int v33; // [sp+30h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  ky = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_internal_singleflight_Result, 1);
  state_low = SLOBYTE(g->mu.state);
  ch = (hchan<internal_singleflight_Result> *)ky;
  sync__ptr_Mutex_Lock(&g->mu);
  v7 = g;
  if ( !g->m )
  {
    v8 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v8;
      v7 = g;
      v3[1] = g->m;
    }
    else
    {
      v7 = g;
    }

    v7->m = (map_string__ptr_internal_singleflight_call_0)v8;
  }

  et = runtime_mapaccess2_faststr(
         (internal_abi_MapType *)&RTYPE_map_string__ptr_internal_singleflight_call,
         (runtime_hmap *)v7->m,
         key);
  if ( et._r1 )
  {
    v9 = *(_DWORD *)et._r0;
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(*(_DWORD *)et._r0 + 32) + 1;
    v10 = *(_DWORD *)(v9 + 44);
    len = *(_DWORD *)(v9 + 40) + 1;
    v12 = *(chan_chan_left__internal_singleflight_Result **)(v9 + 36);
    if ( v10 < len )
    {
      v33 = v9;
      v30 = runtime_growslice(
              v12,
              len,
              v10,
              1,
              (internal_abi_Type *)&RTYPE_chan_chan_left__internal_singleflight_Result);
      array = (chan_chan_left__internal_singleflight_Result *)v30.array;
      len = v30.len;
      v14 = v33;
      *(_DWORD *)(v33 + 44) = v30.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = array;
        v3[1] = *(_DWORD *)(v14 + 36);
      }

      *(_DWORD *)(v14 + 36) = array;
      v9 = v14;
      v12 = array;
    }

    *(_DWORD *)(v9 + 40) = len;
    v15 = len - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v16 = ch;
      *v3 = ch;
      v3[1] = v12[v15];
    }
    else
    {
      v16 = ch;
    }

    v12[v15] = v16;
    sync__ptr_Mutex_Unlock(&g->mu);
    return ch;
  }
  else
  {
    c = (internal_singleflight_call_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_singleflight_call);
    p__1_chan_chan_left__internal_singleflight_Result = (_1_chan_chan_left__internal_singleflight_Result *)runtime_newobject((internal_abi_Type *)&RTYPE__1_chan_chan_left__internal_singleflight_Result);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v18 = ch;
      *v3 = ch;
      v3[1] = p__1_chan_chan_left__internal_singleflight_Result;
      v19 = c;
      v3[2] = c->chans.array;
    }
    else
    {
      v18 = ch;
      v19 = c;
    }

    (*p__1_chan_chan_left__internal_singleflight_Result)[0] = v18;
    v19->chans.len = 1;
    v19->chans.cap = 1;
    v19->chans.array = (chan_chan_left__internal_singleflight_Result_0 *)p__1_chan_chan_left__internal_singleflight_Result;
    sync__ptr_WaitGroup_Add(&v19->wg, 1);
    v20 = (char *)runtime_mapassign_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string__ptr_internal_singleflight_call,
                    (runtime_hmap *)g->m,
                    key);
    v21 = *v20;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v22 = c;
      *v3 = c;
      v3[1] = *(_DWORD *)v20;
    }
    else
    {
      v22 = c;
    }

    *(_DWORD *)v20 = v22;
    sync__ptr_Mutex_Unlock(&g->mu);
    v23 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E7C98);
    v23->fn = (uintptr)internal_singleflight__ptr_Group_DoChan_gowrap1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v24 = g;
      *v3 = g;
      v25 = c;
      v3[1] = c;
      str = key.str;
      v3[2] = key.str;
      v27 = fn;
      v3[3] = fn;
    }
    else
    {
      v24 = g;
      v25 = c;
      str = key.str;
      v27 = fn;
    }

    v23[1].fn = (uintptr)v24;
    v23[2].fn = (uintptr)v25;
    v23[4].fn = key.len;
    v23[3].fn = (uintptr)str;
    v23[5].fn = (uintptr)v27;
    runtime_newproc(v23);
    return ch;
  }
}
