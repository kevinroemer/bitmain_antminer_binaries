// reflect.(*abiSeq).addArg
reflect_abiStep *__gostk reflect__ptr_abiSeq_addArg(reflect_abiSeq *a, internal_abi_Type *t)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  reflect_abiSeq *v5; // r1
  unsigned __int32 oldCap; // r0
  unsigned int newLen; // r3
  signed __int32 len; // r4
  signed __int32 *oldPtr; // r5
  signed __int32 *array; // r1
  int v11; // r2
  reflect_abiSeq *v12; // r3
  uintptr Size; // r3
  reflect_abiSeq *v14; // r4
  signed __int32 v15; // r3
  unsigned __int32 cap; // r0
  unsigned int v17; // r5
  reflect_abiStep *v18; // r1
  int v19; // r2
  reflect_abiSeq *v20; // r3
  int v21; // r3
  unsigned int v22; // r1
  runtime_slice v23; // [sp+18h] [bp-3Ch]
  runtime_slice v24; // [sp+18h] [bp-3Ch]
  signed __int32 v25; // [sp+2Ch] [bp-28h]
  reflect_abiSeq aOld; // [sp+30h] [bp-24h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a;
  oldCap = a->valueStart.cap;
  newLen = a->valueStart.len + 1;
  len = a->steps.len;
  oldPtr = a->valueStart.array;
  if ( oldCap < newLen )
  {
    v25 = a->steps.len;
    v23 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_int);
    array = (signed __int32 *)v23.array;
    v11 = v23.len;
    v12 = a;
    a->valueStart.cap = v23.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = v12->valueStart.array;
    }

    v12->valueStart.array = array;
    len = v25;
    newLen = v11;
    oldPtr = array;
    v5 = a;
  }

  v5->valueStart.len = newLen;
  oldPtr[newLen - 1] = len;
  if ( t->Size_ )
  {
    ((void (*)(void))loc_8F08C)();
    if ( reflect__ptr_abiSeq_regAssign(a, t, 0) )
    {
      return nullptr;
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_reflect_abiSeq, a, &aOld);
      }

      ((void (*)(void))loc_8F08C)();
      Size = t->Size_;
      v14 = a;
      a->stackBytes = (a->stackBytes + t->Align_ - 1) & -t->Align_;
      ((void (__fastcall *)(_DWORD, reflect_abiSeq *))loc_8ECB8)(0, &aOld);
      aOld.steps.array = (reflect_abiStep *)1;
      aOld.steps.cap = v15;
      aOld.valueStart.array = (signed __int32 *)a->stackBytes;
      cap = a->steps.cap;
      v17 = a->steps.len + 1;
      if ( cap < v17 )
      {
        v24 = runtime_growslice(a->steps.array, v17, cap, 1, (internal_abi_Type *)&RTYPE_reflect_abiStep);
        v18 = (reflect_abiStep *)v24.array;
        v19 = v24.len;
        v20 = a;
        a->steps.cap = v24.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v18;
          v2[1] = v20->steps.array;
        }

        v20->steps.array = v18;
        v14 = v20;
        v17 = v19;
      }

      v14->steps.len = v17;
      ((void (*)(void))loc_8F0A4)();
      v14->stackBytes += v21;
      v22 = v14->steps.len;
      if ( v22 < v22 - 1 )
      {
        runtime_panicIndex();
      }

      return &v14->steps.array[v22 - 1];
    }
  }
  else
  {
    v5->stackBytes = (v5->stackBytes + t->Align_ - 1) & -t->Align_;
    return nullptr;
  }
}
