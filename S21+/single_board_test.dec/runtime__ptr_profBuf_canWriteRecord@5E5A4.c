// runtime.(*profBuf).canWriteRecord
bool __gostk runtime__ptr_profBuf_canWriteRecord(runtime_profBuf *b, int nstk)
{
  int v2; // r10
  int v3; // r1
  int r_low; // r11
  signed __int32 len; // r4
  uintptr v6; // r3
  signed __int32 v7; // r5
  int v8; // r1
  uintptr br_4; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  r_low = SLOBYTE(b->r);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  if ( b->tags.len <= 0 )
  {
    return 0;
  }

  len = b->data.len;
  v6 = b->hdrsize + nstk;
  if ( !len )
  {
    runtime_panicdivide();
  }

  br_4 = b->hdrsize + nstk;
  v7 = b->data.len;
  runtime_udiv();
  if ( v7 < (int)(v8 + br_4 + 2) )
  {
    len -= v7 - v8;
  }

  return len >= (int)(br_4 + 2);
}
