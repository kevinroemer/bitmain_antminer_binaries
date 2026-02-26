// compress/flate.NewReader
io_ReadCloser_0 __gostk compress_flate_NewReader(io_Reader_0 r)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  _316_int *p__316_int; // r1
  compress_flate_decompressor *v5; // r0
  _19_int *p__19_int; // r1
  compress_flate_decompressor *v7; // r3
  compress_flate_dictDecoder *p_dict; // r1
  uint8 *array; // r5
  int cap; // r6
  signed __int32 len; // r7
  int v12; // r3
  void *v13; // r1
  compress_flate_decompressor *v14; // r3
  uint8 *v15; // r0
  compress_flate_decompressor *v16; // r2
  sync_Once_1 *o; // [sp+4h] [bp-24h]
  signed __int32 v18; // [sp+14h] [bp-14h]
  signed __int32 v19; // [sp+18h] [bp-10h]
  compress_flate_dictDecoder *v20; // [sp+1Ch] [bp-Ch]
  uint8 *v21; // [sp+20h] [bp-8h]
  compress_flate_decompressor *p_compress_flate_decompressor; // [sp+24h] [bp-4h]
  io_ReadCloser_0 result; // [sp+34h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  sync__ptr_Once_Do(&compress_flate_fixedOnce, (func)&off_323330);
  p_compress_flate_decompressor = (compress_flate_decompressor *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_decompressor);
  compress_flate__ptr_decompressor_makeReader((compress_flate_decompressor_0 *)p_compress_flate_decompressor, r);
  p__316_int = (_316_int *)runtime_newobject((internal_abi_Type *)&RTYPE__316_int);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p__316_int;
    v5 = p_compress_flate_decompressor;
    v1[1] = p_compress_flate_decompressor->bits;
  }
  else
  {
    v5 = p_compress_flate_decompressor;
  }

  v5->bits = p__316_int;
  p__19_int = (_19_int *)runtime_newobject((internal_abi_Type *)&RTYPE__19_int);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v1 = p__19_int;
    v7 = p_compress_flate_decompressor;
    v1[1] = p_compress_flate_decompressor->codebits;
    v1[2] = p_compress_flate_decompressor->step;
  }
  else
  {
    v7 = p_compress_flate_decompressor;
  }

  v7->codebits = p__19_int;
  v7->step = (PTR_func_ptr_compress_flate_decompressor)&off_32332C;
  p_dict = &v7->dict;
  array = v7->dict.hist.array;
  cap = v7->dict.hist.cap;
  len = v7->dict.hist.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v20 = &v7->dict;
    v19 = v7->dict.hist.cap;
    v18 = v7->dict.hist.len;
    v21 = v7->dict.hist.array;
    runtime_gcWriteBarrier2();
    *v1 = array;
    v1[1] = *(_DWORD *)(v12 + 4172);
    runtime_wbZero((internal_abi_Type *)&RTYPE_compress_flate_dictDecoder, v13);
    p_dict = v20;
  }

  ((void (__fastcall *)(_DWORD, compress_flate_dictDecoder *))loc_8ECB8)(0, p_dict);
  v14->dict.hist.array = array;
  v14->dict.hist.len = len;
  v14->dict.hist.cap = cap;
  if ( cap < 32768 )
  {
    v15 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32768, 32768);
    v16 = p_compress_flate_decompressor;
    p_compress_flate_decompressor->dict.hist.len = 32768;
    p_compress_flate_decompressor->dict.hist.cap = 32768;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v15;
      v1[1] = v16->dict.hist.array;
    }

    v16->dict.hist.array = v15;
    v14 = v16;
  }

  if ( v14->dict.hist.cap < 32768u )
  {
    runtime_panicSliceAcap();
  }

  v14->dict.hist.len = 32768;
  if ( v14->dict.hist.array )
  {
    o = (sync_Once_1 *)v14->dict.hist.array;
    runtime_memmove();
    v14 = p_compress_flate_decompressor;
  }

  v14->dict.wrPos = 0;
  if ( !v14->dict.hist.len )
  {
    v14->dict.wrPos = 0;
    v14->dict.full = 1;
  }

  v14->dict.rdPos = v14->dict.wrPos;
  result.tab = (internal_abi_ITab *)go_itab__ptr_compress_flate_decompressor_comma_io_ReadCloser;
  result.data = v14;
  return result;
}
