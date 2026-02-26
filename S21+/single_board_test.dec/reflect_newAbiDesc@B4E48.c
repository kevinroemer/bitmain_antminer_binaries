// reflect.newAbiDesc
reflect_abiDesc_0 __gostk reflect_newAbiDesc(internal_abi_FuncType *t, internal_abi_Type *rcvr)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uintptr v5; // r1
  reflect_bitVector *v6; // r4
  int j; // r0
  reflect_bitVector *v8; // r4
  int k; // r0
  int v10; // r0
  internal_abi_FuncType *v11; // r4
  int v12; // r3
  signed __int32 InCount; // r5
  char *v14; // r6
  signed __int32 v15; // r3
  uintptr v16; // r3
  unsigned __int32 v17; // r6
  unsigned __int32 v18; // r4
  char *v19; // r5
  int m; // r4
  uintptr v21; // r0
  uintptr v22; // r5
  uintptr v23; // r6
  uint16 OutCount; // r7
  signed __int32 v25; // r7
  char *v26; // r4
  int v27; // r1
  unsigned int v28; // r8
  char *v29; // r4
  unsigned int v30; // r1
  signed __int32 v31; // r1
  unsigned __int32 v32; // r5
  unsigned __int32 v33; // r3
  char *v34; // r4
  int n; // r3
  int v36; // r0
  int v37; // r0
  uintptr v38; // r3
  int v39; // r3
  signed __int32 v40; // r0
  signed __int32 v41; // r0
  unsigned int v42; // r5
  unsigned int v43; // r6
  uint8 *v44; // r7
  uint8 *v45; // r1
  int v46; // r2
  reflect_bitVector *v47; // r3
  unsigned int cap; // r5
  unsigned int v49; // r6
  uint8 *array; // r7
  uint8 *v51; // r1
  int len; // r2
  reflect_bitVector *v53; // r3
  retval_B4284 v54; // [sp+Ch] [bp-B4h]
  internal_abi_Type *v55; // [sp+Ch] [bp-B4h]
  internal_abi_Type *v56; // [sp+Ch] [bp-B4h]
  runtime_slice v57; // [sp+18h] [bp-A8h]
  runtime_slice v58; // [sp+18h] [bp-A8h]
  signed __int32 v59; // [sp+28h] [bp-98h]
  signed __int32 v60; // [sp+2Ch] [bp-94h]
  uintptr retOffset; // [sp+30h] [bp-90h]
  int st; // [sp+38h] [bp-88h]
  uintptr spill; // [sp+50h] [bp-70h]
  int v64; // [sp+54h] [bp-6Ch]
  int v65; // [sp+58h] [bp-68h]
  unsigned __int32 v66; // [sp+5Ch] [bp-64h]
  unsigned __int32 i; // [sp+60h] [bp-60h]
  char *v68; // [sp+64h] [bp-5Ch]
  char *v69; // [sp+68h] [bp-58h]
  reflect_bitVector *stackPtrs; // [sp+6Ch] [bp-54h]
  internal_abi_Type *res; // [sp+70h] [bp-50h]
  reflect_abiSeq out; // [sp+74h] [bp-4Ch] BYREF
  reflect_abiSeq in; // [sp+98h] [bp-28h] BYREF
  internal_abi_Type *arg; // [sp+BCh] [bp-4h]
  reflect_abiDesc_0 result; // [sp+CCh] [bp+Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, reflect_abiDesc_0 *))loc_8EC74)(0, &result);
  stackPtrs = (reflect_bitVector *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_bitVector);
  ((void (__fastcall *)(_DWORD, reflect_abiSeq *))loc_8ECAC)(0, &in);
  if ( rcvr )
  {
    v54 = reflect__ptr_abiSeq_addRcvr(&in, rcvr);
    if ( v54._r0 )
    {
      if ( v54._r1 )
      {
        v6 = stackPtrs;
        if ( (stackPtrs->n & 0x1F) == 0 )
        {
          for ( j = 0; j < 4; ++j )
          {
            cap = v6->data.cap;
            v49 = v6->data.len + 1;
            array = v6->data.array;
            if ( cap < v49 )
            {
              v65 = j;
              v58 = runtime_growslice(array, v49, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
              v51 = (uint8 *)v58.array;
              len = v58.len;
              v53 = stackPtrs;
              stackPtrs->data.cap = v58.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = v51;
                v2[1] = v53->data.array;
              }

              v53->data.array = v51;
              j = v65;
              v6 = v53;
              v49 = len;
              array = v51;
            }

            v6->data.len = v49;
            array[v49 - 1] = 0;
          }
        }

        if ( v6->data.len <= v6->n >> 3 )
        {
          runtime_panicIndexU();
        }

        v6->data.array[v6->n >> 3] |= 1 << (v6->n & 7);
        ++v6->n;
      }
      else
      {
        v8 = stackPtrs;
        if ( (stackPtrs->n & 0x1F) == 0 )
        {
          for ( k = 0; k < 4; ++k )
          {
            v42 = v8->data.cap;
            v43 = v8->data.len + 1;
            v44 = v8->data.array;
            if ( v42 < v43 )
            {
              v64 = k;
              v57 = runtime_growslice(v44, v43, v42, 1, (internal_abi_Type *)&RTYPE_uint8);
              v45 = (uint8 *)v57.array;
              v46 = v57.len;
              v47 = stackPtrs;
              stackPtrs->data.cap = v57.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = v45;
                v2[1] = v47->data.array;
              }

              v47->data.array = v45;
              k = v64;
              v8 = v47;
              v43 = v46;
              v44 = v45;
            }

            v8->data.len = v43;
            v44[v43 - 1] = 0;
          }
        }

        if ( v8->data.len <= v8->n >> 3 )
        {
          runtime_panicIndexU();
        }

        ++v8->n;
      }

      v10 = 0;
    }
    else
    {
      v10 = 4;
    }

    v5 = v10;
  }
  else
  {
    v5 = 0;
  }

  v11 = t;
  if ( (t->Type.TFlag & 1) != 0 )
  {
    v12 = 52;
  }
  else
  {
    v12 = 36;
  }

  InCount = t->InCount;
  if ( t->InCount )
  {
    v14 = (char *)t + v12;
    t->InCount;
  }
  else
  {
    InCount = 0;
    v14 = nullptr;
  }

  v60 = InCount;
  v69 = v14;
  v15 = 0;
  while ( 1 )
  {
    spill = v5;
    if ( InCount <= v15 )
    {
      break;
    }

    i = v15;
    arg = *(internal_abi_Type **)&v14[4 * v15];
    v55 = (internal_abi_Type *)reflect__ptr_abiSeq_addArg(&in, arg);
    if ( v55 )
    {
      reflect_addTypeBits(stackPtrs, *(_DWORD *)&v55->TFlag, arg);
      v21 = spill;
    }
    else
    {
      v16 = arg->Size_ + (-arg->Align_ & (spill + arg->Align_ - 1));
      if ( i >= in.valueStart.len )
      {
        runtime_panicIndex();
      }

      v17 = in.valueStart.array[i];
      if ( i == in.valueStart.len - 1 )
      {
        v18 = in.steps.len;
      }
      else
      {
        if ( in.valueStart.len <= i + 1 )
        {
          runtime_panicIndex();
        }

        v18 = in.valueStart.array[i + 1];
      }

      if ( v18 > in.steps.cap )
      {
        runtime_panicSliceAcap();
      }

      if ( v18 < v17 )
      {
        v41 = in.valueStart.array[i];
        runtime_panicSliceB();
      }

      v19 = (char *)in.steps.array + (((int)(v17 - in.steps.cap) >> 31) & (24 * v17));
      for ( m = v18 - v17; m > 0; --m )
      {
        ((void (*)(void))loc_8F0A4)();
        if ( st == 3 )
        {
          runtime_panicIndex();
        }

        v19 += 24;
      }

      v21 = v16;
    }

    v15 = i + 1;
    v11 = t;
    InCount = v60;
    v14 = v69;
    v5 = v21;
  }

  v22 = (in.stackBytes + 3) & 0xFFFFFFFC;
  v23 = v5;
  ((void (*)(void))loc_8ECAC)();
  out.stackBytes = v22;
  OutCount = v11->OutCount;
  if ( (OutCount & 0x7FFF) != 0 )
  {
    if ( (v11->Type.TFlag & 1) != 0 )
    {
      v27 = 52;
    }
    else
    {
      v27 = 36;
    }

    v28 = v11->InCount;
    v29 = (char *)v11 + v27;
    v30 = (unsigned __int16)((OutCount & 0x7FFF) + v28);
    if ( v28 > v30 )
    {
      runtime_panicSlice3C();
    }

    v25 = v30 - v28;
    v26 = &v29[((int)(v28 - v30) >> 31) & (4 * v28)];
  }
  else
  {
    v25 = 0;
    v26 = nullptr;
  }

  retOffset = v22;
  v68 = v26;
  v59 = v25;
  v31 = 0;
  while ( v25 > v31 )
  {
    v66 = v31;
    res = *(internal_abi_Type **)&v26[4 * v31];
    v56 = (internal_abi_Type *)reflect__ptr_abiSeq_addArg(&out, res);
    if ( v56 )
    {
      reflect_addTypeBits(stackPtrs, *(_DWORD *)&v56->TFlag, res);
    }
    else
    {
      if ( v66 >= out.valueStart.len )
      {
        runtime_panicIndex();
      }

      v32 = out.valueStart.array[v66];
      if ( v66 == out.valueStart.len - 1 )
      {
        v33 = out.steps.len;
      }
      else
      {
        if ( out.valueStart.len <= v66 + 1 )
        {
          runtime_panicIndex();
        }

        v33 = out.valueStart.array[v66 + 1];
      }

      if ( v33 > out.steps.cap )
      {
        runtime_panicSliceAcap();
      }

      if ( v33 < v32 )
      {
        v40 = out.valueStart.array[v66];
        runtime_panicSliceB();
      }

      v34 = (char *)out.steps.array + (((int)(v32 - out.steps.cap) >> 31) & (24 * v32));
      for ( n = v33 - v32; n > 0; n = v39 - 1 )
      {
        ((void (*)(void))loc_8F0A4)();
        if ( st == 3 )
        {
          runtime_panicIndex();
        }

        v34 += 24;
      }
    }

    v31 = v66 + 1;
    v26 = v68;
    v22 = retOffset;
    v23 = spill;
    v25 = v59;
  }

  out.stackBytes -= v22;
  v36 = ((int (*)(void))loc_8EC74)();
  v37 = ((int (__fastcall *)(int, reflect_abiSeq *, reflect_abiDesc_0 *))loc_8F08C)(v36, &in, &result);
  ((void (__fastcall *)(int, reflect_abiSeq *, reflect_abiSeq *))loc_8F08C)(v37, &out, &result.ret);
  result.stackCallArgsSize = v38;
  result.retOffset = v22;
  result.spill = (v23 + 3) & 0xFFFFFFFC;
  result.stackPtrs = stackPtrs;
  return result;
}
