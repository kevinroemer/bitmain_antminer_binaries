// unique.makeCloneSeq
unique_cloneSeq __gostk unique_makeCloneSeq(internal_abi_Type *typ)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  unique_cloneSeq seq; // [sp+10h] [bp-Ch] BYREF
  unique_cloneSeq result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( typ )
  {
    if ( (typ->Kind_ & 0x1F) == 24 )
    {
      return unique_singleStringClone;
    }
    else
    {
      memset(&seq, 0, sizeof(seq));
      v3 = typ->Kind_ & 0x1F;
      if ( v3 == 17 )
      {
        unique_buildArrayCloneSeq(typ, &seq, 0);
      }

      else if ( v3 == 25 )
      {
        unique_buildStructCloneSeq(typ, &seq, 0);
      }

      return seq;
    }
  }
  else
  {
    result.stringOffsets.array = nullptr;
    result.stringOffsets.len = 0;
    result.stringOffsets.cap = 0;
  }

  return result;
}
