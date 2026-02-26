// reflect.(*abiSeq).addRcvr
retval_B4284 __gostk reflect__ptr_abiSeq_addRcvr(reflect_abiSeq *a, internal_abi_Type *rcvr)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  reflect_abiSeq *v5; // r0
  unsigned __int32 oldCap; // r1
  unsigned __int32 newLen; // r2
  signed __int32 *oldPtr; // r3
  signed __int32 len; // r4
  signed __int32 *array; // r1
  reflect_abiSeq *v11; // r3
  _BOOL4 v12; // r0
  _BOOL4 v13; // r1
  bool v14; // r2
  reflect_abiSeq *v15; // r3
  unsigned int cap; // r4
  unsigned int v17; // r5
  reflect_abiStep *v18; // r1
  int v19; // r2
  bool v20; // r4
  _DWORD *v21; // r3
  unsigned int v22; // r1
  runtime_slice v23; // [sp+18h] [bp-30h]
  runtime_slice v24; // [sp+18h] [bp-30h]
  bool v25; // [sp+2Bh] [bp-1Dh]
  signed __int32 v26; // [sp+2Ch] [bp-1Ch]
  _DWORD v27[6]; // [sp+30h] [bp-18h] BYREF
  retval_B4284 result; // [sp+54h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a;
  oldCap = a->valueStart.cap;
  newLen = a->valueStart.len + 1;
  oldPtr = a->valueStart.array;
  len = a->steps.len;
  if ( oldCap < newLen )
  {
    v26 = a->steps.len;
    v23 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_int);
    array = (signed __int32 *)v23.array;
    newLen = v23.len;
    v11 = a;
    a->valueStart.cap = v23.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = v11->valueStart.array;
    }

    v11->valueStart.array = array;
    v5 = v11;
    len = v26;
    oldPtr = array;
  }

  v5->valueStart.len = newLen;
  oldPtr[newLen - 1] = len;
  if ( (rcvr->Kind_ & 0x20) != 0 && !rcvr->PtrBytes )
  {
    v12 = reflect__ptr_abiSeq_assignIntN(v5, 0, 4u, 1, 0);
    v13 = 0;
  }
  else
  {
    v12 = reflect__ptr_abiSeq_assignIntN(v5, 0, 4u, 1, 1u);
    v13 = 1;
  }

  if ( v12 )
  {
    result._r0 = nullptr;
    result._r1 = v13;
  }
  else
  {
    a->stackBytes = (a->stackBytes + 3) & 0xFFFFFFFC;
    ((void (__fastcall *)(_DWORD, _DWORD *, _BOOL4))loc_8ECB8)(0, v27, v13);
    v27[0] = 1;
    v27[2] = 4;
    v27[3] = v15->stackBytes;
    cap = v15->steps.cap;
    v17 = v15->steps.len + 1;
    if ( cap < v17 )
    {
      v25 = v14;
      v24 = runtime_growslice(v15->steps.array, v17, cap, 1, (internal_abi_Type *)&RTYPE_reflect_abiStep);
      v18 = (reflect_abiStep *)v24.array;
      v19 = v24.len;
      v15 = a;
      a->steps.cap = v24.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v18;
        v2[1] = v15->steps.array;
      }

      v15->steps.array = v18;
      v17 = v19;
      v14 = v25;
    }

    v15->steps.len = v17;
    v20 = v14;
    ((void (*)(void))loc_8F0A4)();
    v21[6] += 4;
    v22 = v21[1];
    if ( v22 < v22 - 1 )
    {
      runtime_panicIndex();
    }

    result._r0 = (reflect_abiStep *)(24 * v22 - 24 + *v21);
    result._r1 = v20;
  }

  return result;
}
