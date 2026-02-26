// os.readIntLE
uint64 __gostk os_readIntLE(_slice_uint8 b, uintptr size)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-8h]
  uint64 result; // [sp+20h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( size <= 2 )
  {
    if ( size == 1 )
    {
      if ( !b.len )
      {
        runtime_panicIndex();
      }

      return *b.array;
    }

    if ( size == 2 )
    {
      if ( b.len <= 1u )
      {
        runtime_panicIndex();
      }

      return (unsigned __int16)(*b.array | (b.array[1] << 8));
    }

    goto LABEL_x474;
  }

  if ( size == 4 )
  {
    if ( b.len > 3u )
    {
      return *b.array | (b.array[1] << 8) | (b.array[2] << 16) | (unsigned __int64)(b.array[3] << 24);
    }

LABEL_x488:
    runtime_panicIndex();
  }

  if ( size != 8 )
  {
LABEL_x474:
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sSyscallReadint;
    runtime_gopanic(e);
    goto LABEL_x488;
  }

  if ( b.len <= 7u )
  {
    runtime_panicIndex();
  }

  LODWORD(result) = *b.array | (b.array[1] << 8) | (b.array[2] << 16) | (b.array[3] << 24);
  HIDWORD(result) = b.array[4] | (b.array[5] << 8) | (b.array[6] << 16) | (b.array[7] << 24);
  return result;
}
