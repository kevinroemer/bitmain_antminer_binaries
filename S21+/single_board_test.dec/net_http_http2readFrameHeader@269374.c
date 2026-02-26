// net/http.http2readFrameHeader
retval_269374 __gostk net_http_http2readFrameHeader(_slice_uint8 buf, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  int v5; // r4
  int v6; // r3
  internal_abi_ITab *v7; // r3
  void *v8; // r2
  _slice_uint8 bufa; // [sp+Ch] [bp-1Ch]
  error_0 err; // [sp+20h] [bp-8h]
  retval_269374 result; // [sp+40h] [bp+18h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, retval_269374 *))loc_8ECC4)(0, &result);
  if ( buf.cap < 9u )
  {
    runtime_panicSliceAcap();
  }

  *(_QWORD *)&bufa.array = (unsigned int)buf.array | 0x900000000LL;
  bufa.cap = buf.cap;
  err = io_ReadAtLeast(r, bufa, 9).err;
  if ( err.tab )
  {
    ((void (__fastcall *)(_DWORD, retval_269374 *, void *, internal_abi_ITab *))loc_8ECC4)(
      0,
      &result,
      err.data,
      err.tab);
    result._r1.tab = v7;
    result._r1.data = v8;
  }
  else
  {
    if ( buf.len < 5u )
    {
      runtime_panicSliceB();
    }

    if ( (unsigned int)(buf.len - 5) <= 3 )
    {
      runtime_panicIndex();
    }

    v4 = buf.array[8] | (buf.array[7] << 8) | (buf.array[6] << 16);
    v5 = buf.array[5];
    ((void (*)(void))loc_8F0BC)();
    BYTE2(result._r0.Length) = *buf.array;
    BYTE1(result._r0.Length) = buf.array[1];
    LOBYTE(result._r0.Length) = buf.array[2];
    result._r0.Type = buf.array[3];
    result._r0.Flags = buf.array[4];
    result._r0.StreamID = (v6 | (v5 << 24)) & 0x7FFFFFFF;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
