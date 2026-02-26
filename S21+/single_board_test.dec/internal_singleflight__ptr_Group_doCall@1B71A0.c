// internal/singleflight.(*Group).doCall
void __gostk internal_singleflight__ptr_Group_doCall(
        internal_singleflight_Group_1 *g,
        internal_singleflight_call_0 *c,
        string key,
        func_interface__comma_error fn)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  internal_abi_ITab *v7; // r1
  void *v8; // r2
  void *v9; // r3
  int state_low; // r11
  internal_singleflight_call_0 *v11; // r1
  chan_chan_left__internal_singleflight_Result_0 *array; // r2
  int len; // r3
  int i; // r0
  chan_chan_left__internal_singleflight_Result_0 v15; // r3
  internal_singleflight_call_0 *v16; // r4
  int v17; // r5
  void *data; // r7
  void *v19; // r7
  runtime_hchan_0 *v20; // r3
  internal_abi_Type *m; // [sp+4h] [bp-34h]
  int delta; // [sp+8h] [bp-30h]
  internal_abi_ITab *ky; // [sp+Ch] [bp-2Ch]
  void *ky_4; // [sp+10h] [bp-28h]
  internal_singleflight_call_0 **v25; // [sp+14h] [bp-24h]
  int v26; // [sp+1Ch] [bp-1Ch]
  chan_chan_left__internal_singleflight_Result_0 *v27; // [sp+20h] [bp-18h]
  _DWORD elem[4]; // [sp+24h] [bp-14h] BYREF
  bool v29; // [sp+34h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  (*fn)();
  v7 = ky;
  v8 = (void *)delta;
  v9 = ky_4;
  c->val._type = m;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v4 = v8;
    v4[1] = c->val.data;
    v4[2] = v9;
    v4[3] = c->err.data;
  }

  c->val.data = v8;
  c->err.tab = v7;
  c->err.data = v9;
  state_low = SLOBYTE(g->mu.state);
  sync__ptr_Mutex_Lock(&g->mu);
  sync__ptr_WaitGroup_Add(&c->wg, -1);
  v25 = (internal_singleflight_call_0 **)runtime_mapaccess1_faststr(
                                           (internal_abi_MapType *)&RTYPE_map_string__ptr_internal_singleflight_call,
                                           (runtime_hmap *)g->m,
                                           key);
  v11 = c;
  if ( c == *v25 )
  {
    runtime_mapdelete_faststr(
      (internal_abi_MapType *)&RTYPE_map_string__ptr_internal_singleflight_call,
      (runtime_hmap *)g->m,
      key);
    v11 = c;
  }

  array = v11->chans.array;
  v27 = array;
  len = v11->chans.len;
  v26 = len;
  for ( i = 0; i < len; i = v17 + 1 )
  {
    v15 = array[i];
    v16 = v11;
    v17 = i;
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECBC)(0, elem);
    data = v16->val.data;
    elem[0] = v16->val._type;
    elem[1] = data;
    v19 = v16->err.data;
    elem[2] = v16->err.tab;
    elem[3] = v19;
    v29 = v16->dups > 0;
    runtime_chansend1(v20, elem);
    v11 = c;
    array = v27;
    len = v26;
  }

  sync__ptr_Mutex_Unlock(&g->mu);
}
