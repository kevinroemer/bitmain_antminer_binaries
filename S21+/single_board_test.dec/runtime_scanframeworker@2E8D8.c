// runtime.scanframeworker
void __gostk runtime_scanframeworker(runtime_stkframe *frame, runtime_stackScanState *state, runtime_gcWork *gcw)
{
  int v3; // r10
  int v4; // r1
  runtime_stkframe *v5; // r0
  runtime__func *func; // r1
  bool v7; // zf
  _BOOL4 v8; // r2
  _BOOL4 v9; // r1
  int32 n; // r1
  runtime_stackObjectRecord *array; // r2
  uint8 *bytedata; // r3
  int len; // r4
  runtime_stkframe *v14; // r0
  int j; // r1
  uintptr varp; // r4
  uintptr v17; // r4
  int off; // r3
  uintptr argp; // r6
  uintptr v20; // r3
  uintptr debug; // [sp+8h] [bp-38h]
  retval_69F04 ptrmask; // [sp+Ch] [bp-34h]
  bool isDebugCall; // [sp+2Ah] [bp-16h]
  bool isAsyncPreempt; // [sp+2Bh] [bp-15h]
  int i; // [sp+30h] [bp-10h]
  int32 v26; // [sp+34h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = frame;
  func = frame->fn._func;
  v7 = frame->fn._func == nullptr;
  if ( frame->fn._func )
  {
    v8 = func->funcID == 3;
    v7 = func == nullptr;
  }
  else
  {
    v8 = 0;
  }

  v9 = !v7 && func->funcID == 6;
  if ( state->conservative || v8 || v9 )
  {
    isAsyncPreempt = v8;
    isDebugCall = v9;
    varp = frame->varp;
    if ( varp )
    {
      v17 = varp - frame->sp;
      if ( v17 )
      {
        runtime_scanConservative(frame->sp, v17, nullptr, gcw, state);
        v5 = frame;
      }
    }

    debug = runtime__ptr_stkframe_argBytes(v5);
    if ( debug )
    {
      runtime_scanConservative(frame->argp, debug, nullptr, gcw, state);
    }

    state->conservative = isAsyncPreempt || isDebugCall;
  }
  else
  {
    ptrmask = runtime__ptr_stkframe_getStackMap(frame, 0);
    n = ptrmask.args.n;
    array = ptrmask.objs.array;
    bytedata = ptrmask.args.bytedata;
    len = ptrmask.objs.len;
    if ( ptrmask.locals.n > 0 )
    {
      v26 = ptrmask.args.n;
      runtime_scanblock(frame->varp - 4 * ptrmask.locals.n, 4 * ptrmask.locals.n, ptrmask.locals.bytedata, gcw, state);
      n = v26;
      array = ptrmask.objs.array;
      bytedata = ptrmask.args.bytedata;
      len = ptrmask.objs.len;
    }

    if ( n > 0 )
    {
      runtime_scanblock(frame->argp, 4 * n, bytedata, gcw, state);
      array = ptrmask.objs.array;
      len = ptrmask.objs.len;
    }

    v14 = frame;
    if ( frame->varp )
    {
      for ( j = 0; j < len; ++j )
      {
        off = array[j].off;
        argp = v14->varp;
        if ( off >= 0 )
        {
          argp = v14->argp;
        }

        v20 = argp + off;
        if ( v14->sp <= v20 )
        {
          i = j;
          runtime__ptr_stackScanState_addObject(state, v20, &array[j]);
          v14 = frame;
          j = i;
          array = ptrmask.objs.array;
          len = ptrmask.objs.len;
        }
      }
    }
  }
}
