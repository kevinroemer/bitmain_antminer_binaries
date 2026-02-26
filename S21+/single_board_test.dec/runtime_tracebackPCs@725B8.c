// runtime.tracebackPCs
int __gostk runtime_tracebackPCs(runtime_unwinder *u, int skip, _slice_uintptr pcBuf)
{
  int v3; // r10
  int v4; // r1
  runtime_unwinder *v5; // r2
  signed __int32 len; // r3
  int v8; // r0
  runtime__func *func; // r0
  runtime_moduledata_0 *v10; // r2
  runtime_inlinedCall *inlTree; // r3
  runtime_unwinder *v12; // r5
  unsigned __int32 v13; // r6
  runtime_moduledata_0 *v14; // r7
  unsigned __int32 v15; // r8
  int v16; // r9
  runtime_inlineFrame r1; // kr00_8
  unsigned int v18; // r1
  unsigned __int8 funcID; // r3
  int v20; // r11
  int calleeFuncID; // r9
  _slice_uintptr f_4; // [sp+8h] [bp-C4h]
  uintptr f_4a; // [sp+8h] [bp-C4h]
  retval_8B56C v24; // [sp+10h] [bp-BCh]
  int n; // [sp+28h] [bp-A4h]
  unsigned int cgoN; // [sp+2Ch] [bp-A0h]
  _BYTE v27[128]; // [sp+30h] [bp-9Ch] BYREF
  unsigned int v28; // [sp+B0h] [bp-1Ch]
  runtime_moduledata_0 *datap; // [sp+B4h] [bp-18h]
  runtime_funcInfo_1 v30; // [sp+B8h] [bp-14h]
  runtime_inlineUnwinder iu; // [sp+C0h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EC50)(0, v27);
  v5 = u;
  len = pcBuf.len;
  v8 = 0;
  while ( len > v8 && v5->frame.pc )
  {
    n = v8;
    v30.datap = (runtime_moduledata_0 *)skip;
    v30._func = v5->frame.fn._func;
    datap = v5->frame.fn.datap;
    f_4.array = (uintptr *)v27;
    *(_QWORD *)&f_4.len = 137438953504LL;
    cgoN = runtime__ptr_unwinder_cgoCallers(v5, f_4);
    f_4a = runtime__ptr_unwinder_symPC(u);
    v24 = runtime_newInlineUnwinder((runtime_funcInfo_1)__PAIR64__((unsigned int)datap, (unsigned int)v30._func), f_4a);
    func = v24._r0.f._func;
    v10 = v24._r0.f.datap;
    inlTree = (runtime_inlinedCall *)v24._r0.inlTree;
    v12 = u;
    v13 = pcBuf.len;
    v14 = v30.datap;
    v15 = n;
    v16 = 1;
    r1 = v24._r1;
    while ( 1 )
    {
      v30.datap = v14;
      iu.f._func = func;
      iu.f.datap = v10;
      iu.inlTree = (runtime_inlinedCall (*)[1048576])inlTree;
      if ( !v16 )
      {
        r1 = runtime__ptr_inlineUnwinder_next(&iu, r1);
        v12 = u;
        v13 = pcBuf.len;
        v14 = v30.datap;
      }

      if ( (int)v13 <= (int)v15 || !r1.pc )
      {
        break;
      }

      if ( r1.index >= 0 )
      {
        if ( r1.index >= 1048576u )
        {
          runtime_panicIndex();
        }

        v20 = *(char *)iu.inlTree;
        funcID = (*iu.inlTree)[r1.index].funcID;
      }

      else if ( iu.f._func )
      {
        funcID = iu.f._func->funcID;
      }
      else
      {
        funcID = 0;
      }

      if ( funcID != 22
        || (calleeFuncID = v12->calleeFuncID, calleeFuncID == 10)
        || calleeFuncID == 19
        || calleeFuncID == 15 )
      {
        if ( (int)v14 <= 0 )
        {
          if ( v13 <= v15 )
          {
            runtime_panicIndex();
          }

          pcBuf.array[v15++] = r1.pc + 1;
        }
        else
        {
          v14 = (runtime_moduledata_0 *)((char *)v14 - 1);
        }
      }

      v12->calleeFuncID = funcID;
      v10 = iu.f.datap;
      inlTree = (runtime_inlinedCall *)iu.inlTree;
      v16 = 0;
      func = iu.f._func;
    }

    if ( !v14 )
    {
      if ( v13 < v15 )
      {
        runtime_panicSliceB();
      }

      v18 = cgoN;
      if ( cgoN > 32 )
      {
        runtime_panicSliceAlen();
      }

      if ( (int)cgoN >= (int)(v13 - v15) )
      {
        v18 = v13 - v15;
      }

      if ( v27 != (_BYTE *)pcBuf.array + (((int)(v15 - pcBuf.cap) >> 31) & (4 * v15)) )
      {
        v28 = v18;
        runtime_memmove();
        v18 = v28;
        v12 = u;
      }

      v15 += v18;
    }

    runtime__ptr_unwinder_next(v12);
    v5 = u;
    len = pcBuf.len;
    v8 = v15;
    skip = (int)v30.datap;
  }

  return v8;
}
