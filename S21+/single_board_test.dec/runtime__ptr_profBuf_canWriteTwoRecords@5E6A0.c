// runtime.(*profBuf).canWriteTwoRecords
bool __gostk runtime__ptr_profBuf_canWriteTwoRecords(runtime_profBuf *b, int nstk1, int nstk2)
{
  int v3; // r10
  int v4; // r1
  int r_low; // r11
  signed __int32 len; // r4
  uintptr v7; // r5
  signed __int32 v8; // r6
  int v9; // r1
  uintptr v10; // r0
  uintptr v11; // r1
  int v12; // r4
  uintptr br_4; // [sp+14h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  r_low = SLOBYTE(b->r);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  if ( b->tags.len < 2 )
  {
    return 0;
  }

  len = b->data.len;
  v7 = b->hdrsize + nstk1;
  if ( !len )
  {
    runtime_panicdivide();
  }

  br_4 = b->hdrsize;
  v8 = b->data.len;
  runtime_udiv();
  if ( v8 < (int)(v9 + v7 + 2) )
  {
    len -= v8 - v9;
    v9 = 0;
  }

  v10 = v7 + v9;
  v11 = len - v7;
  v12 = len - v7 - 2;
  if ( v8 < (int)(br_4 + nstk2 + v10 + 4) )
  {
    v12 = v11 - (v8 - v10);
  }

  return v12 >= (int)(br_4 + nstk2 + 2);
}
