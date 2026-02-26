// unique.buildStructCloneSeq
void __gostk unique_buildStructCloneSeq(internal_abi_Type *typ, unique_cloneSeq *seq, uintptr baseOffset)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type *p_Type; // r2
  signed __int32 Hash; // r3
  uintptr v7; // r4
  unique_cloneSeq *v8; // r5
  uint32 j; // r0
  int v10; // r6
  int v11; // r8
  unsigned int oldCap; // r7
  uintptr **newLen; // r8
  uintptr *oldPtr; // r9
  uintptr v15; // r6
  uintptr *array; // r1
  int len; // r2
  unique_cloneSeq *v18; // r3
  runtime_slice v19; // [sp+18h] [bp-20h]
  int i; // [sp+28h] [bp-10h]
  signed __int32 v21; // [sp+30h] [bp-8h]
  internal_abi_StructType *styp; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  p_Type = typ;
  if ( (typ->Kind_ & 0x1F) != 25 )
  {
    p_Type = nullptr;
  }

  styp = (internal_abi_StructType *)p_Type;
  Hash = p_Type[1].Hash;
  v21 = Hash;
  v7 = baseOffset;
  v8 = seq;
  for ( j = 0; (int)j < Hash; ++j )
  {
    if ( j >= p_Type[1].Hash )
    {
      runtime_panicIndex();
    }

    i = j;
    v10 = p_Type[1].PtrBytes + 12 * j;
    v11 = *(_BYTE *)(*(_DWORD *)(v10 + 4) + 15) & 0x1F;
    switch ( v11 )
    {
      case 17:
        unique_buildArrayCloneSeq(*(internal_abi_Type **)(v10 + 4), v8, v7 + *(_DWORD *)(v10 + 8));
        j = i;
        p_Type = &styp->Type;
        Hash = v21;
        v7 = baseOffset;
        v8 = seq;
        break;

      case 24:
        oldCap = v8->stringOffsets.cap;
        newLen = (uintptr **)(v8->stringOffsets.len + 1);
        oldPtr = v8->stringOffsets.array;
        v15 = v7 + *(_DWORD *)(v10 + 8);
        if ( oldCap < (unsigned int)newLen )
        {
          v19 = runtime_growslice(oldPtr, (int)newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uintptr);
          array = (uintptr *)v19.array;
          len = v19.len;
          v18 = seq;
          seq->stringOffsets.cap = v19.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *newLen = array;
            newLen[1] = v18->stringOffsets.array;
          }

          v18->stringOffsets.array = array;
          j = i;
          Hash = v21;
          v7 = baseOffset;
          v8 = seq;
          newLen = (uintptr **)len;
          oldPtr = array;
          p_Type = &styp->Type;
        }

        v8->stringOffsets.len = (signed __int32)newLen;
        oldPtr[(_DWORD)newLen - 1] = v15;
        break;

      case 25:
        unique_buildStructCloneSeq(*(internal_abi_Type **)(v10 + 4), v8, v7 + *(_DWORD *)(v10 + 8));
        j = i;
        p_Type = &styp->Type;
        Hash = v21;
        v7 = baseOffset;
        v8 = seq;
        break;
    }
  }
}
