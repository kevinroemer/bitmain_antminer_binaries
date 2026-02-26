// io.CopyBuffer
retval_9AED0 __gostk io_CopyBuffer(io_Writer_0 dst, io_Reader_0 src, _slice_uint8 buf)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r1
  io_Writer_0 dsta; // [sp+4h] [bp-2Ch]
  _slice_uint8 bufa; // [sp+14h] [bp-1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( buf.array )
  {
    len = buf.len;
    if ( !buf.len )
    {
      dsta.tab = (internal_abi_ITab *)&RTYPE_string;
      dsta.data = &sEmptyBufferInC;
      runtime_gopanic((interface__0)dsta);
    }
  }
  else
  {
    len = buf.len;
  }

  bufa.array = buf.array;
  *(_QWORD *)&bufa.len = __PAIR64__(buf.cap, len);
  return io_copyBuffer(dst, src, bufa);
}
