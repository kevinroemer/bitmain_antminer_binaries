// unique.buildArrayCloneSeq
void __gostk unique_buildArrayCloneSeq(internal_abi_Type *typ, unique_cloneSeq *seq, uintptr baseOffset)
{
  uintptr **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_Type *v6; // r0
  internal_abi_Type *Size; // r1
  uint32 Hash; // r0
  unique_cloneSeq *v9; // r2
  uint32 i; // r4
  int v12; // r5
  unsigned int oldCap; // r5
  unsigned int newLen; // r6
  uintptr *array; // r7
  uintptr *v16; // r1
  int len; // r2
  unique_cloneSeq *v18; // r3
  runtime_slice v19; // [sp+18h] [bp-20h]
  uintptr offset_0; // [sp+28h] [bp-10h]
  uint32 v21; // [sp+30h] [bp-8h]
  internal_abi_Type *etyp; // [sp+34h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = typ;
  if ( (typ->Kind_ & 0x1F) != 17 )
  {
    v6 = nullptr;
  }

  Size = (internal_abi_Type *)v6[1].Size_;
  etyp = Size;
  Hash = v6[1].Hash;
  v21 = Hash;
  v9 = seq;
  for ( i = 0; i < Hash; ++i )
  {
    offset_0 = baseOffset;
    v12 = Size->Kind_ & 0x1F;
    switch ( v12 )
    {
      case 17:
        unique_buildArrayCloneSeq(Size, v9, baseOffset);
        Hash = v21;
        Size = etyp;
        v9 = seq;
        baseOffset = offset_0;
        break;

      case 24:
        oldCap = v9->stringOffsets.cap;
        newLen = v9->stringOffsets.len + 1;
        array = v9->stringOffsets.array;
        if ( oldCap < newLen )
        {
          v19 = runtime_growslice(v9->stringOffsets.array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uintptr);
          v16 = (uintptr *)v19.array;
          len = v19.len;
          v18 = seq;
          seq->stringOffsets.cap = v19.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = v16;
            v3[1] = v18->stringOffsets.array;
          }

          v18->stringOffsets.array = v16;
          Hash = v21;
          baseOffset = offset_0;
          newLen = len;
          array = v16;
          Size = etyp;
          v9 = seq;
        }

        v9->stringOffsets.len = newLen;
        array[newLen - 1] = baseOffset;
        break;

      case 25:
        unique_buildStructCloneSeq(Size, v9, baseOffset);
        Hash = v21;
        Size = etyp;
        v9 = seq;
        baseOffset = offset_0;
        break;
    }

    baseOffset = (Size->FieldAlign_ + Size->Size_ + baseOffset - 1) & -Size->FieldAlign_;
  }
}
