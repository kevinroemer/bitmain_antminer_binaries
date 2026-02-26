// io.(*pipe).write
retval_9BC74 __gostk io__ptr_pipe_write(io_pipe_1 *p, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  io_pipe_1 *v4; // r0
  _BOOL4 v5; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r3
  uint8 *array; // r4
  signed __int32 v9; // r5
  runtime_hchan_0 *wrCh; // r5
  chan_struct__0 done; // r6
  unsigned int v12; // r0
  uint16 order0[4]; // [sp+28h] [bp-40h] BYREF
  signed __int32 b_len_0; // [sp+30h] [bp-38h]
  signed __int32 b_cap_0; // [sp+34h] [bp-34h]
  unsigned int v16; // [sp+38h] [bp-30h] BYREF
  uint8 *b_array_0; // [sp+3Ch] [bp-2Ch]
  runtime_scase cas0; // [sp+40h] [bp-28h] BYREF
  chan_struct__0 v19; // [sp+48h] [bp-20h]
  _DWORD v20[2]; // [sp+50h] [bp-18h] BYREF
  _DWORD v21[3]; // [sp+58h] [bp-10h] BYREF
  void (**v22)(void); // [sp+64h] [bp-4h]
  retval_9BC74 result; // [sp+7Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v22 = nullptr;
  result.n = 0;
  if ( runtime_selectnbrecv(nullptr, (runtime_hchan_0 *)p->done).selected )
  {
    result.n = 0;
    result.err = io__ptr_pipe_writeCloseError(p);
  }
  else
  {
    sync__ptr_Mutex_Lock(&p->wrMu);
    v20[0] = io__ptr_pipe_write_deferwrap1;
    v4 = p;
    v20[1] = p;
    v22 = (void (**)(void))v20;
    v5 = 1;
    len = b.len;
    cap = b.cap;
    array = b.array;
    while ( v5 )
    {
      b_cap_0 = cap;
      b_len_0 = len;
      b_array_0 = array;
      wrCh = (runtime_hchan_0 *)v4->wrCh;
      v21[0] = array;
      v21[1] = len;
      v21[2] = cap;
      done = v4->done;
      ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECC0)(0, &cas0);
      cas0.c = wrCh;
      cas0.elem = v21;
      v19 = done;
      if ( runtime_selectgo(&cas0, order0, nullptr, 1, 1, 1)._r0 )
      {
        result.err = io__ptr_pipe_writeCloseError(p);
        (*v22)();
        return result;
      }

      v16 = 0;
      runtime_chanrecv1((runtime_hchan_0 *)p->rdCh, &v16);
      v12 = v16;
      if ( b_len_0 < v16 )
      {
        runtime_panicSliceB();
      }

      len = b_len_0 - v16;
      cap = b_cap_0 - v16;
      v9 = v16 & ((int)(v16 - b_cap_0) >> 31);
      result.n += v16;
      v16 = b_len_0 - v16;
      array = &b_array_0[v9];
      v5 = b_len_0 != v12;
      v4 = p;
    }

    result.err.tab = nullptr;
    result.err.data = nullptr;
    (*v22)();
  }

  return result;
}
