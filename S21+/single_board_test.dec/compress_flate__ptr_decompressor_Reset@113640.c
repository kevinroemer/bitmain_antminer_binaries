// compress/flate.(*decompressor).Reset
error_0 __gostk compress_flate__ptr_decompressor_Reset(
        compress_flate_decompressor_0 *f,
        io_Reader_0 r,
        _slice_uint8 dict)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  int *v6; // r1
  compress_flate_decompressor_0 *v7; // r2
  internal_abi_ITab **v8; // r1
  internal_abi_ITab *v9; // t1
  uint8 *array; // r4
  signed __int32 cap; // r5
  signed __int32 len; // r6
  int v13; // r3
  compress_flate_decompressor_0 *v14; // r3
  uint8 *v15; // r0
  compress_flate_decompressor_0 *v16; // r2
  signed __int32 v17; // r1
  uint8 *v18; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-10B8h]
  signed __int32 v20; // [sp+14h] [bp-10A8h]
  signed __int32 v21; // [sp+18h] [bp-10A4h]
  signed __int32 v22; // [sp+18h] [bp-10A4h]
  uint8 *v23; // [sp+1Ch] [bp-10A0h]
  compress_flate_dictDecoder *dst; // [sp+20h] [bp-109Ch]
  _BYTE src[8]; // [sp+24h] [bp-1098h] BYREF
  bufio_Reader_0 *rBuf; // [sp+2Ch] [bp-1090h]
  int *bits; // [sp+1068h] [bp-54h]
  int *codebits; // [sp+106Ch] [bp-50h]
  int (**v29)(compress_flate_decompressor_0 *); // [sp+108Ch] [bp-30h]
  int v30; // [sp+10B8h] [bp-4h] BYREF
  error_0 result; // [sp+10D8h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (int *)src;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&v30 );

  rBuf = f->rBuf;
  bits = (int *)f->bits;
  codebits = (int *)f->codebits;
  dst = &f->dict;
  ((void (*)(void))loc_8F0A4)();
  v29 = &off_32332C;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_compress_flate_decompressor, f, src);
  }

  v7 = f;
  v8 = (internal_abi_ITab **)src;
  do
  {
    v9 = *v8++;
    v7->r.tab = v9;
    v7 = (compress_flate_decompressor_0 *)((char *)v7 + 4);
  }
  while ( (int)v8 <= (int)&v30 );

  compress_flate__ptr_decompressor_makeReader(f, r);
  array = f->dict.hist.array;
  cap = f->dict.hist.cap;
  len = f->dict.hist.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v21 = f->dict.hist.cap;
    v20 = f->dict.hist.len;
    v23 = f->dict.hist.array;
    runtime_gcWriteBarrier2();
    *v3 = array;
    v3[1] = *(uint8 **)(v13 + 4172);
    runtime_wbZero((internal_abi_Type *)&RTYPE_compress_flate_dictDecoder, dst);
    cap = v21;
  }

  ((void (__fastcall *)(_DWORD, compress_flate_dictDecoder *))loc_8ECB8)(0, dst);
  v14->dict.hist.array = array;
  v14->dict.hist.len = len;
  v14->dict.hist.cap = cap;
  if ( cap < 32768 )
  {
    v15 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32768, 32768);
    v16 = f;
    f->dict.hist.len = 32768;
    f->dict.hist.cap = 32768;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v15;
      v3[1] = v16->dict.hist.array;
    }

    v16->dict.hist.array = v15;
    v14 = v16;
  }

  if ( v14->dict.hist.cap < 32768u )
  {
    runtime_panicSliceAcap();
  }

  v14->dict.hist.len = 32768;
  v17 = dict.len;
  if ( dict.len <= 32768 )
  {
    v18 = dict.array;
  }
  else
  {
    if ( dict.len < (unsigned int)(dict.len - 32768) )
    {
      runtime_panicSliceB();
    }

    v18 = &dict.array[(dict.len - 32768) & ((dict.len - dict.cap - 32768) >> 31)];
    v17 = 32768;
  }

  if ( v17 >= 32768 )
  {
    v17 = 32768;
  }

  if ( v18 != v14->dict.hist.array )
  {
    v22 = v17;
    typ = (internal_abi_Type *)v14->dict.hist.array;
    runtime_memmove();
    v17 = v22;
    v14 = f;
  }

  v14->dict.wrPos = v17;
  if ( v17 == v14->dict.hist.len )
  {
    v14->dict.wrPos = 0;
    v14->dict.full = 1;
  }

  v14->dict.rdPos = v14->dict.wrPos;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
