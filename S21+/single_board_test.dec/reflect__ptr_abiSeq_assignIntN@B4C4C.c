// reflect.(*abiSeq).assignIntN
bool __gostk reflect__ptr_abiSeq_assignIntN(reflect_abiSeq *a, uintptr offset, uintptr size, int n, uint8 ptrMap)
{
  int v5; // r10
  int v6; // r1
  int v7; // r3
  uint8 v8; // r4
  uintptr v9; // r5
  reflect_abiSeq *v10; // r6
  uintptr v11; // r7
  unsigned int i; // r0
  int v13; // r9
  int v14; // r1
  unsigned int v15; // r9
  int v16; // r2
  unsigned int oldCap; // r12
  unsigned int newLen; // lr
  reflect_abiStep *array; // r0
  reflect_abiStep *v20; // r1
  int len; // r2
  reflect_abiSeq *v22; // r3
  interface__0 oldPtr; // [sp+4h] [bp-40h]
  interface__0 oldPtra; // [sp+4h] [bp-40h]
  runtime_slice v25; // [sp+18h] [bp-2Ch]
  _DWORD v26[6]; // [sp+28h] [bp-1Ch] BYREF
  unsigned int v27; // [sp+40h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = n;
  if ( (unsigned int)n > 8 )
  {
LABEL_xE08:
    oldPtra._type = (internal_abi_Type *)&RTYPE_string;
    oldPtra.data = &sInvalidN;
    runtime_gopanic(oldPtra);
  }

  v8 = ptrMap;
  if ( ptrMap )
  {
    v9 = size;
    if ( size != 4 )
    {
      oldPtr._type = (internal_abi_Type *)&RTYPE_string;
      oldPtr.data = &sNonEmptyPointe;
      runtime_gopanic(oldPtr);
      goto LABEL_xE08;
    }
  }
  else
  {
    v9 = size;
  }

  v10 = a;
  if ( reflect_intArgRegs < n + a->iregs )
  {
    return 0;
  }

  v11 = offset;
  for ( i = 0; v7 > (int)i; i = v15 + 1 )
  {
    v13 = 1 << i;
    if ( i >= 256 )
    {
      LOBYTE(v13) = 0;
    }

    if ( (v8 & (unsigned __int8)v13) != 0 )
    {
      v14 = 3;
    }
    else
    {
      v14 = 2;
    }

    v15 = i;
    ((void (__fastcall *)(_DWORD, _DWORD *, int))loc_8ECB8)(0, v26, v14);
    v26[0] = v16;
    v26[1] = v11 + v9 * v15;
    v26[2] = v9;
    v26[4] = v10->iregs;
    oldCap = v10->steps.cap;
    newLen = v10->steps.len + 1;
    array = v10->steps.array;
    if ( oldCap < newLen )
    {
      v27 = v15;
      v25 = runtime_growslice(array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_reflect_abiStep);
      v20 = (reflect_abiStep *)v25.array;
      len = v25.len;
      v22 = a;
      a->steps.cap = v25.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        MEMORY[1] = v20;
        MEMORY[5] = v22->steps.array;
      }

      v22->steps.array = v20;
      v8 = ptrMap;
      v9 = size;
      v10 = a;
      v11 = offset;
      v15 = v27;
      newLen = len;
    }

    v10->steps.len = newLen;
    ((void (*)(void))loc_8F0A4)();
    ++v10->iregs;
  }

  return 1;
}
