// reflect.callMethod
void __gostk reflect_callMethod(reflect_methodValue_0 *ctxt, void *frame, bool *retValid, internal_abi_RegArgs *regs)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  reflect_methodValue_0 ***v7; // r1
  int methodIndex; // r4
  internal_abi_FuncType *v9; // r4
  int v10; // r0
  int v11; // r0
  char *v12; // r3
  char v13; // t1
  int v14; // r5
  char v15; // t1
  int v16; // r5
  char v17; // t1
  _DWORD *v18; // r4
  int v19; // r0
  signed __int32 InCount; // r2
  char *v21; // r4
  signed __int32 i; // r0
  internal_abi_Type *v23; // r5
  unsigned __int32 v24; // r8
  unsigned __int32 len; // r6
  signed __int32 v26; // r9
  int v27; // r6
  char *v28; // r7
  unsigned __int32 v29; // lr
  unsigned __int32 v30; // r8
  unsigned __int32 v31; // r0
  int v32; // r8
  char *v33; // r6
  internal_abi_RegArgs *v34; // r5
  uintptr Size; // r4
  uintptr v36; // r0
  internal_abi_Type *v37; // r1
  int v38; // r3
  int v39; // r11
  int v40; // r11
  int v41; // r11
  int v42; // r0
  int v43; // r11
  int v44; // r11
  int v45; // r11
  char *v46; // r0
  signed __int32 v47; // r0
  _BYTE op[108]; // [sp+4h] [bp-1D0h] BYREF
  signed __int32 v49; // [sp+70h] [bp-164h]
  reflect_abiStep vStep; // [sp+74h] [bp-160h]
  signed __int32 v51; // [sp+8Ch] [bp-148h] BYREF
  int v52; // [sp+90h] [bp-144h]
  reflect_flag flag; // [sp+94h] [bp-140h]
  internal_abi_Type *v54; // [sp+98h] [bp-13Ch]
  char *v55; // [sp+9Ch] [bp-138h]
  internal_abi_FuncType *valueFuncType; // [sp+A0h] [bp-134h]
  reflect_abiDesc_0 valueABI; // [sp+A4h] [bp-130h] BYREF
  internal_abi_Type *rcvrType; // [sp+100h] [bp-D4h]
  internal_abi_Type *methodFrameType; // [sp+104h] [bp-D0h]
  sync_Pool_0 *methodFramePool; // [sp+108h] [bp-CCh]
  void *methodFn; // [sp+10Ch] [bp-C8h]
  reflect_abiDesc_0 methodABI; // [sp+110h] [bp-C4h] BYREF
  void *ptr; // [sp+16Ch] [bp-68h]
  _ptr_internal_abi_Type typ; // [sp+170h] [bp-64h]
  _DWORD *p_Size; // [sp+174h] [bp-60h]
  reflect_abiStep mStep; // [sp+178h] [bp-5Ch] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  v7 = *(reflect_methodValue_0 ****)(v5 + 16);
  if ( v7 )
  {
    if ( &ctxt == *v7 )
    {
      *v7 = (reflect_methodValue_0 **)op;
    }
  }

  p_Size = ctxt->rcvr.ptr;
  typ = ctxt->rcvr.typ_;
  flag = ctxt->rcvr.flag;
  methodIndex = ctxt->method;
  *(_QWORD *)op = *(unsigned int *)"\x8B\x8B0" | 0x400000000LL;
  *(_DWORD *)&op[8] = typ;
  *(_DWORD *)&op[12] = p_Size;
  *(_DWORD *)&op[16] = flag;
  *(retval_BA414 *)&op[24] = reflect_methodReceiver(*(string *)op, *(reflect_Value *)&op[8], methodIndex);
  valueFuncType = *(internal_abi_FuncType **)&op[28];
  rcvrType = *(internal_abi_Type **)&op[24];
  methodFn = *(void **)&op[32];
  v9 = *(internal_abi_FuncType **)&op[28];
  ((void (__fastcall *)(_DWORD, reflect_abiStep *))loc_8EC74)(0, &mStep);
  *(retval_B8C38 *)&op[8] = reflect_funcLayout(v9, nullptr);
  v10 = ((int (*)(void))loc_8F01C)();
  ((void (__fastcall *)(int, reflect_abiStep *, reflect_abiDesc_0 *))loc_8F01C)(v10, &mStep, &valueABI);
  ((void (__fastcall *)(_DWORD, reflect_abiStep *))loc_8EC74)(0, &mStep);
  *(retval_B8C38 *)&op[8] = reflect_funcLayout(valueFuncType, rcvrType);
  methodFramePool = *(sync_Pool_0 **)&op[12];
  methodFrameType = *(internal_abi_Type **)&op[8];
  v11 = ((int (*)(void))loc_8F01C)();
  ((void (__fastcall *)(int, reflect_abiStep *, reflect_abiDesc_0 *))loc_8F01C)(v11, &mStep, &methodABI);
  *(interface__0 *)&op[4] = sync__ptr_Pool_Get(methodFramePool);
  if ( *(const internal_abi_Type **)&op[4] != &RTYPE_unsafe_Pointer )
  {
    runtime_panicdottypeE(
      *(internal_abi_Type **)&op[4],
      (internal_abi_Type *)&RTYPE_unsafe_Pointer,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( !methodABI.call.steps.len )
  {
    runtime_panicIndex();
  }

  ((void (*)(void))loc_8F0A4)();
  if ( mStep.kind > 2 )
  {
    if ( mStep.kind == 3 )
    {
      runtime_panicIndex();
    }

    if ( mStep.kind == 4 )
    {
      runtime_panicIndex();
    }

LABEL_xAFF4:
    *(_DWORD *)op = &RTYPE_string;
    *(_DWORD *)&op[4] = &sUnknownAbiPara;
    runtime_gopanic(*(interface__0 *)op);

LABEL_xB008:
    runtime_panicIndex();
  }

  if ( mStep.kind != 1 )
  {
    if ( mStep.kind == 2 )
    {
      goto LABEL_xB008;
    }

    goto LABEL_xAFF4;
  }

  if ( (typ->Kind_ & 0x1F) == 20 )
  {
    v13 = *v12;
    v14 = p_Size[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v14;
      v4[1] = *(_DWORD *)v12;
    }

    *(_DWORD *)v12 = v14;
  }

  else if ( (flag & 0x80) != 0 && (typ->Kind_ & 0x20) != 0 )
  {
    v15 = *v12;
    v16 = *p_Size;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v16;
      v4[1] = *(_DWORD *)v12;
    }

    *(_DWORD *)v12 = v16;
  }
  else
  {
    v17 = *v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v18 = p_Size;
      *v4 = p_Size;
      v4[1] = *(_DWORD *)v12;
    }
    else
    {
      v18 = p_Size;
    }

    *(_DWORD *)v12 = v18;
  }

  if ( (valueFuncType->Type.TFlag & 1) != 0 )
  {
    v19 = 52;
  }
  else
  {
    v19 = 36;
  }

  if ( valueFuncType->InCount )
  {
    InCount = valueFuncType->InCount;
    v21 = (char *)valueFuncType + v19;
  }
  else
  {
    InCount = 0;
    v21 = nullptr;
  }

  ptr = v12;
  v49 = InCount;
  v55 = v21;
  for ( i = 0; InCount > i; i = v26 )
  {
    v23 = *(internal_abi_Type **)&v21[4 * i];
    if ( (unsigned int)i >= valueABI.call.valueStart.len )
    {
      runtime_panicIndex();
    }

    v24 = valueABI.call.valueStart.array[i];
    if ( i == valueABI.call.valueStart.len - 1 )
    {
      len = valueABI.call.steps.len;
    }
    else
    {
      if ( valueABI.call.valueStart.len <= (unsigned int)(i + 1) )
      {
        runtime_panicIndex();
      }

      len = valueABI.call.valueStart.array[i + 1];
    }

    if ( len > valueABI.call.steps.cap )
    {
      runtime_panicSliceAcap();
    }

    if ( len < v24 )
    {
      v47 = valueABI.call.valueStart.array[i];
      runtime_panicSliceB();
    }

    v26 = i + 1;
    v27 = len - v24;
    v28 = (char *)valueABI.call.steps.array + (((int)(v24 - valueABI.call.steps.cap) >> 31) & (24 * v24));
    if ( methodABI.call.valueStart.len <= (unsigned int)(i + 1) )
    {
      runtime_panicIndex();
    }

    v29 = methodABI.call.valueStart.array[v26];
    if ( methodABI.call.valueStart.len - 1 == v26 )
    {
      v30 = methodABI.call.steps.len;
    }
    else
    {
      v31 = i + 2;
      if ( methodABI.call.valueStart.len <= v31 )
      {
        runtime_panicIndex();
      }

      v30 = methodABI.call.valueStart.array[v31];
    }

    if ( v30 > methodABI.call.steps.cap )
    {
      runtime_panicSliceAcap();
    }

    if ( v30 < v29 )
    {
      goto LABEL_xAF9C;
    }

    v32 = v30 - v29;
    if ( v27 )
    {
      v51 = v26;
      v54 = (internal_abi_Type *)((char *)methodABI.call.steps.array
                                + (((int)(v29 - methodABI.call.steps.cap) >> 31) & (24 * v29)));
      ((void (*)(void))loc_8F0A4)();
      if ( vStep.kind == 1 )
      {
        if ( !v32 )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0A4)();
        if ( mStep.kind == 1 )
        {
          if ( mStep.size != vStep.size )
          {
            *(_DWORD *)op = &RTYPE_string;
            *(_DWORD *)&op[4] = "zU1";
            runtime_gopanic(*(interface__0 *)op);
            goto LABEL_xAE88;
          }

          reflect_typedmemmove(v23, &v12[mStep.stkOff], (char *)frame + vStep.stkOff);
          InCount = v49;
          v12 = (char *)ptr;
          v21 = v55;
          v26 = v51;
        }
        else
        {
          v23 = v54;
          v33 = (char *)frame;
          if ( v32 > 0 )
          {
            ((void (*)(void))loc_8F0A4)();
            v46 = &v33[mStep.offset + vStep.stkOff];
            if ( mStep.kind != 2 )
            {
              if ( mStep.kind != 3 )
              {
                if ( mStep.kind == 4 )
                {
                  if ( mStep.size != 4 )
                  {
                    if ( mStep.size == 8 )
                    {
                      runtime_panicIndex();
                    }

                    *(_DWORD *)op = &RTYPE_string;
                    *(_DWORD *)&op[4] = &sBadArgsize;
                    runtime_gopanic(*(interface__0 *)op);
                  }

                  runtime_panicIndex();
                }

                *(_DWORD *)op = &RTYPE_string;
                *(_DWORD *)&op[4] = &sUnexpectedMeth;
                runtime_gopanic(*(interface__0 *)op);
              }

              runtime_panicIndex();
            }

LABEL_xAE88:
            v52 = v32;
            p_Size = &v23->Size_;
            reflect_intToReg((internal_abi_RegArgs *)&v51, mStep.ireg, mStep.size, v46);
          }

          InCount = v49;
        }
      }
      else
      {
        if ( !v32 )
        {
          goto LABEL_xAE68;
        }

        ((void (*)(void))loc_8F0A4)();
        if ( mStep.kind != 1 )
        {
          if ( v32 == v27 )
          {
            v42 = ((int (*)(void))loc_8F0A4)();
            ((void (__fastcall *)(int, internal_abi_Type *, reflect_abiStep *))loc_8F0A4)(v42, v54, &mStep);
            if ( vStep.kind == mStep.kind )
            {
              if ( vStep.kind != 2 )
              {
                if ( vStep.kind != 3 )
                {
                  if ( vStep.kind == 4 )
                  {
                    v43 = *(_BYTE *)regs;
                    runtime_panicIndex();
                  }

                  *(_DWORD *)op = &RTYPE_string;
                  *(_DWORD *)&op[4] = &sUnexpectedValu;
                  runtime_gopanic(*(interface__0 *)op);
                }

                v44 = *(_BYTE *)regs;
                runtime_panicIndex();
              }

              v45 = *(_BYTE *)regs;
              runtime_panicIndex();
            }

            *(_DWORD *)op = &RTYPE_string;
            *(_DWORD *)&op[4] = "BN1";
            runtime_gopanic(*(interface__0 *)op);
          }

          *(_DWORD *)op = &RTYPE_string;
          *(_DWORD *)&op[4] = "BN1";
          runtime_gopanic(*(interface__0 *)op);

LABEL_xAE68:
          runtime_panicIndex();
        }

        v34 = regs;
        if ( v27 > 0 )
        {
          ((void (*)(void))loc_8F0A4)();
          if ( vStep.kind != 2 )
          {
            if ( vStep.kind != 3 )
            {
              if ( vStep.kind == 4 )
              {
                if ( vStep.size != 4 )
                {
                  if ( vStep.size == 8 )
                  {
                    v39 = *(_BYTE *)v34;
                    runtime_panicIndex();
                  }

                  *(_DWORD *)op = &RTYPE_string;
                  *(_DWORD *)&op[4] = &sBadArgsize;
                  runtime_gopanic(*(interface__0 *)op);
                }

                v40 = *(_BYTE *)v34;
                runtime_panicIndex();
              }

              *(_DWORD *)op = &RTYPE_string;
              *(_DWORD *)&op[4] = &sUnexpectedValu;
              runtime_gopanic(*(interface__0 *)op);
            }

            v41 = *(_BYTE *)v34;
            runtime_panicIndex();
          }

          v52 = v27;
          p_Size = v28;
          reflect_intFromReg(v34, vStep.ireg, vStep.size, (void *)(v38 + vStep.offset + mStep.stkOff));
        }

        InCount = v49;
      }
    }

    else if ( v32 )
    {
      *(_DWORD *)op = &RTYPE_string;
      *(_DWORD *)&op[4] = "zU1";
      runtime_gopanic(*(interface__0 *)op);

LABEL_xAF9C:
      runtime_panicSliceB();
    }
  }

  Size = methodFrameType->Size_;
  v36 = methodABI.spill + ((methodFrameType->Size_ + 3) & 0xFFFFFFFC);
  *(_DWORD *)op = methodFrameType;
  *(_DWORD *)&op[4] = methodFn;
  *(_DWORD *)&op[8] = v12;
  *(_DWORD *)&op[12] = Size;
  *(_DWORD *)&op[16] = methodABI.retOffset;
  *(_DWORD *)&op[20] = v36;
  *(_DWORD *)&op[24] = &v51;
  runtime_reflectcall();
  v37 = methodFrameType;
  if ( methodFrameType->Size_ != methodABI.retOffset )
  {
    reflect_memmove(
      (char *)frame + valueABI.retOffset,
      (char *)ptr + methodABI.retOffset,
      methodFrameType->Size_ - methodABI.retOffset);
    v37 = methodFrameType;
  }

  *retValid = 1;
  reflect_typedmemclr(v37, ptr);
  *(_DWORD *)&op[4] = &RTYPE_unsafe_Pointer;
  *(_DWORD *)&op[8] = ptr;
  sync__ptr_Pool_Put(methodFramePool, *(interface__0 *)&op[4]);
}
