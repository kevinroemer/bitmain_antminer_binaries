// runtime.(*Frames).Next
// local variable allocation has failed, the output may be wrong!
retval_6BB9C __gostk runtime__ptr_Frames_Next(runtime_Frames_0 *ci)
{
  runtime_Frame **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_Frames_0 *i; // r3
  int len; // r4
  runtime_Frame_0 *array; // r1
  bool v7; // zf
  signed __int32 v8; // r5
  uintptr nextPC; // r1
  uintptr v10; // r6
  signed __int32 cap; // r1
  uintptr *v12; // r2
  uintptr *v13; // r1
  runtime_Frames_0 *v14; // r1
  int v15; // r1
  unsigned int v16; // r2
  int v17; // r3
  int v18; // r4
  runtime_Frame *v19; // r5
  runtime_Frame *v20; // r6
  runtime_Frame *v21; // r0
  runtime_moduledata_0 *datap; // r2
  int32 nameOff; // r3
  int32 startLine; // r5
  internal_abi_FuncID funcID; // r0
  bool v26; // nf
  int v27; // r11
  runtime_inlinedCall *v28; // r6
  runtime_Func_0 *func; // r0
  runtime_inlineFrame v30; // r0
  runtime_Frames_0 *v31; // r2
  int v32; // r3
  string v33; // r0
  uint8 *str; // r2
  int v35; // r3
  int v36; // r2
  runtime_Frames_0 *v37; // r1
  unsigned int v38; // r2
  unsigned int v39; // r3
  runtime_Frame_0 *v40; // r4
  runtime_Frame_0 *v41; // r1
  int v42; // r2
  runtime_Frames_0 *v43; // r3
  int v44; // r3
  runtime_Frames_0 *v45; // r3
  _DWORD *v46; // r3
  runtime_Frame *v47; // r4
  int v48; // r3
  int v49; // r1
  runtime_Frame *v50; // r4
  int v51; // r3
  void *v52; // r1
  void *v53; // r2
  int v54; // r0
  int v55; // r1
  int v56; // r2
  runtime_Frame *v57; // r1
  int v58; // r1
  unsigned __int8 v59; // r4
  int v60; // r11
  runtime_funcInfo_1 newLen; // [sp+8h] [bp-90h]
  _slice_runtime_Frame_0 newLena; // [sp+8h] [bp-90h]
  retval_72E4C oldCap; // [sp+Ch] [bp-8Ch]
  retval_8B56C num; // [sp+10h] [bp-88h]
  retval_8B1E8 et; // [sp+14h] [bp-84h]
  runtime_slice a2; // [sp+18h] [bp-80h]
  runtime_slice a2a; // [sp+18h] [bp-80h]
  string v68; // [sp+20h] [bp-78h]
  internal_abi_FuncID v69; // [sp+2Bh] [bp-6Dh]
  int32 v70; // [sp+30h] [bp-68h]
  runtime_moduledata_0 *v71; // [sp+34h] [bp-64h]
  uintptr pc; // [sp+38h] [bp-60h]
  uintptr entry; // [sp+3Ch] [bp-5Ch]
  runtime_funcInfo_1 v74; // [sp+40h] [bp-58h]
  int v75; // [sp+48h] [bp-50h]
  int v76; // [sp+4Ch] [bp-4Ch]
  int v77; // [sp+4Ch] [bp-4Ch]
  int v78; // [sp+4Ch] [bp-4Ch]
  runtime_inlineUnwinder u; // [sp+50h] [bp-48h] BYREF
  runtime_Func_0 *f; // [sp+5Ch] [bp-3Ch]
  _DWORD src[9]; // [sp+60h] [bp-38h] BYREF
  runtime_funcInfo_1 v82; // [sp+84h] [bp-14h]
  runtime_Frame *v83; // [sp+8Ch] [bp-Ch]
  int v84; // [sp+90h] [bp-8h]
  runtime_Frame *v85; // [sp+94h] [bp-4h]
  retval_6BB9C frame; // [sp+A0h] [bp+8h] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, retval_6BB9C *))loc_8ECA4)(0, &frame);
  for ( i = ci; ; i = v14 )
  {
    len = i->frames.len;
    array = i->frames.array;
    v7 = len == 2;
    if ( len >= 2 )
    {
      break;
    }

    v8 = i->callers.len;
    if ( !v8 )
    {
      if ( !len )
      {
        frame.more = 0;
        return frame;
      }

      if ( len == 1 )
      {
        ((void (*)(void))loc_8F07C)();
        v46[5] = 0;
        v46[6] = 2;
        v47 = (runtime_Frame *)(v46 + 7);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v47;
          v1[1] = (runtime_Frame *)v46[4];
        }

        v46[4] = v47;
        goto LABEL_xC1B4;
      }

      v7 = len == 2;
      break;
    }

    nextPC = i->nextPC;
    if ( nextPC )
    {
      i->nextPC = 0;
      v10 = nextPC;
    }
    else
    {
      cap = i->callers.cap;
      v12 = i->callers.array;
      v10 = *i->callers.array;
      i->callers.len = v8 - 1;
      i->callers.cap = cap - 1;
      v13 = (uintptr *)((char *)v12 + (((1 - cap) >> 31) & 4));
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = (runtime_Frame *)v13;
        v1[1] = (runtime_Frame *)i->callers.array;
      }

      i->callers.array = v13;
    }

    newLen = runtime_findfunc(v10);
    if ( newLen._func )
    {
      v74 = newLen;
      entry = runtime__ptr_Func_Entry((runtime_Func_0 *)newLen._func);
      if ( v10 > entry )
      {
        --v10;
      }

      pc = v10;
      num = runtime_newInlineUnwinder(newLen, v10);
      datap = num._r0.f.datap;
      u = num._r0;
      if ( num._r1.index >= 0 )
      {
        if ( num._r1.index >= 1048576u )
        {
          runtime_panicIndex();
        }

        v27 = *(char *)num._r0.inlTree;
        v28 = &(*num._r0.inlTree)[num._r1.index];
        nameOff = v28->nameOff;
        startLine = v28->startLine;
        funcID = v28->funcID;
        v26 = num._r1.index < 0;
      }

      else if ( num._r0.f._func )
      {
        nameOff = num._r0.f._func->nameOff;
        startLine = num._r0.f._func->startLine;
        funcID = num._r0.f._func->funcID;
        v26 = num._r1.index < 0;
      }
      else
      {
        v26 = num._r1.index < 0;
        funcID = 0;
        nameOff = 0;
        startLine = 0;
        datap = nullptr;
      }

      if ( v26 )
      {
        func = (runtime_Func_0 *)v74._func;
      }
      else
      {
        v69 = funcID;
        v70 = nameOff;
        v71 = datap;
        v30 = runtime__ptr_inlineUnwinder_next(&u, num._r1);
        v31 = ci;
        v32 = v69;
        while ( v30.pc && v31->callers.len && *v31->callers.array != v30.pc + 1 )
        {
          if ( v30.index >= 0 )
          {
            if ( v30.index >= 1048576u )
            {
              runtime_panicIndex();
            }

            v60 = *(char *)u.inlTree;
            v59 = (*u.inlTree)[v30.index].funcID;
          }

          else if ( u.f._func )
          {
            v59 = u.f._func->funcID;
          }
          else
          {
            v59 = 0;
          }

          if ( v59 != 22 || v32 == 10 || v32 == 19 || v32 == 15 )
          {
            v31->nextPC = v30.pc + 1;
            break;
          }

          v30 = runtime__ptr_inlineUnwinder_next(&u, v30);
          v31 = ci;
          v32 = v69;
        }

        datap = v71;
        nameOff = v70;
        func = nullptr;
      }

      f = func;
      if ( datap )
      {
        v33 = runtime__ptr_moduledata_funcName(datap, nameOff);
        str = v33.str;
      }
      else
      {
        v33.len = 0;
        str = nullptr;
      }

      oldCap = runtime_funcNamePiecesForPrint((string)__PAIR64__(v33.len, (unsigned int)str));
      v68 = runtime_concatstring3(nullptr, oldCap._r0, oldCap._r1, oldCap._r2);
      ((void (__fastcall *)(_DWORD, _DWORD *, __int32, uint8 *))loc_8ECA4)(0, src, v68.len, v68.str);
      src[0] = pc;
      src[1] = f;
      src[2] = v35;
      src[3] = v36;
      src[8] = entry;
      src[7] = startLine;
      v82 = v74;
      v37 = ci;
      v38 = ci->frames.cap;
      v39 = ci->frames.len + 1;
      v40 = ci->frames.array;
      if ( v38 < v39 )
      {
        a2a = runtime_growslice(ci->frames.array, v39, v38, 1, (internal_abi_Type *)&RTYPE_runtime_Frame);
        v41 = (runtime_Frame_0 *)a2a.array;
        v42 = a2a.len;
        v43 = ci;
        ci->frames.cap = a2a.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (runtime_Frame *)v41;
          v1[1] = (runtime_Frame *)v43->frames.array;
        }

        v43->frames.array = v41;
        v39 = v42;
        v40 = v41;
        v37 = ci;
      }

      v37->frames.len = v39;
      v44 = 44 * v39 - 44;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v85 = (runtime_Frame *)((char *)v40 + v44);
        runtime_wbMove((internal_abi_Type *)&RTYPE_runtime_Frame, (char *)v40 + v44, src);
      }

      ((void (*)(void))loc_8F07C)();
      v14 = v45;
    }

    else if ( runtime_cgoSymbolizer )
    {
      newLena = runtime_expandCgoFrames(v10);
      v15 = ci->frames.len;
      v16 = ci->frames.cap;
      v17 = newLena.len;
      v18 = v15 + newLena.len;
      v19 = (runtime_Frame *)ci->frames.array;
      v20 = (runtime_Frame *)newLena.array;
      if ( v16 < v15 + newLena.len )
      {
        v76 = newLena.len;
        v85 = (runtime_Frame *)newLena.array;
        v75 = v15;
        a2 = runtime_growslice(v19, v15 + newLena.len, v16, newLena.len, (internal_abi_Type *)&RTYPE_runtime_Frame);
        v19 = (runtime_Frame *)a2.array;
        v18 = a2.len;
        v16 = a2.cap;
        v15 = v75;
        v17 = v76;
        v20 = v85;
      }

      v77 = v16;
      v85 = v19;
      v1 = (runtime_Frame **)(v15 - v16);
      runtime_typedslicecopy(
        (internal_abi_Type *)&RTYPE_runtime_Frame,
        (char *)v19 + ((44 * v15) & ((int)(v15 - v16) >> 31)),
        v18 - v15,
        v20,
        v17);
      v14 = ci;
      ci->frames.len = v18;
      ci->frames.cap = v77;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v21 = v85;
        *v1 = v85;
        v1[1] = (runtime_Frame *)v14->frames.array;
      }
      else
      {
        v21 = v85;
      }

      v14->frames.array = (runtime_Frame_0 *)v21;
    }
    else
    {
      v14 = ci;
    }
  }

  if ( v7 )
  {
    ((void (*)(void))loc_8F07C)();
    if ( *(_DWORD *)(v48 + 20) <= 1u )
    {
      runtime_panicIndex();
    }

    v49 = *(_DWORD *)(v48 + 16) + 44;
    v50 = (runtime_Frame *)(v48 + 28);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v85 = (runtime_Frame *)(*(_DWORD *)(v48 + 16) + 44);
      v84 = v48 + 28;
      v83 = (runtime_Frame *)(v48 + 28);
      runtime_gcWriteBarrier2();
      *v1 = v50;
      v1[1] = *(runtime_Frame **)(v51 + 16);
      runtime_wbMove((internal_abi_Type *)&RTYPE_runtime_Frame, v53, v52);
      v50 = v83;
    }

    ((void (*)(void))loc_8F07C)();
    v46[5] = 1;
    v46[6] = 2;
    v46[4] = v50;
  }
  else
  {
    ((void (*)(void))loc_8F07C)();
    v54 = v46[5];
    if ( !v54 )
    {
      runtime_panicSliceB();
    }

    v55 = v46[6];
    v56 = v46[4];
    v46[5] = v54 - 1;
    v46[6] = v55 - 1;
    v57 = (runtime_Frame *)((((1 - v55) >> 31) & 0x2C) + v56);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v57;
      v1[1] = (runtime_Frame *)v46[4];
    }

    v46[4] = v57;
  }

LABEL_xC1B4:
  v58 = v46[5];
  if ( frame.frame.funcInfo._func )
  {
    v78 = v46[5];
    et = runtime_funcline1(frame.frame.funcInfo, frame.frame.PC, 0);
    frame.frame.File = et.file;
    frame.frame.Line = et.line;
    v58 = v78;
  }

  frame.more = v58 != 0;
  return frame;
}
