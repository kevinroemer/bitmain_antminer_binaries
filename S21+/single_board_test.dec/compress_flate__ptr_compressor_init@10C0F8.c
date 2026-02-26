// compress/flate.(*compressor).init
error_0 __gostk compress_flate__ptr_compressor_init(compress_flate_compressor_1 *d, io_Writer_0 w, int level)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  compress_flate_huffmanEncoder *p_compress_flate_huffmanEncoder; // r0
  compress_flate_hcode *v7; // r2
  compress_flate_huffmanEncoder *v8; // r0
  compress_flate_hcode *v9; // r1
  compress_flate_huffmanEncoder *v10; // r0
  compress_flate_hcode *v11; // r2
  compress_flate_huffmanBitWriter *p_compress_flate_huffmanBitWriter; // r0
  void *data; // r3
  int32 *v14; // r4
  int32 *v15; // r5
  uint8 *v16; // r6
  compress_flate_huffmanEncoder *v17; // r7
  compress_flate_huffmanEncoder *v18; // r9
  compress_flate_huffmanEncoder *v19; // r12
  _DWORD *v20; // r0
  int v21; // r1
  compress_flate_compressor_1 *v22; // r2
  char v23; // t1
  unsigned int v24; // r3
  uint8 *v25; // r0
  int v26; // r3
  compress_flate_deflateFast *p_compress_flate_deflateFast; // r0
  int len; // r1
  uint8 *v29; // r2
  compress_flate_compressor_1 *v30; // r3
  compress_flate_token *v31; // r0
  compress_flate_compressor_1 *v32; // r2
  uint8 *v33; // r0
  compress_flate_token *v34; // r0
  int v35; // r1
  compress_flate_compressor_1 *v36; // r2
  func_slice_uint8_comma__slice_uint32 bulkHasher; // r0
  int v38; // r0
  uint8 *v39; // r0
  compress_flate_compressor_1 *v40; // r2
  uint8 *v41; // r0
  compress_flate_compressor_1 *v42; // r2
  string et; // [sp+4h] [bp-40h]
  _slice_interface__0 cap; // [sp+Ch] [bp-38h]
  compress_flate_huffmanEncoder *v45; // [sp+20h] [bp-24h]
  compress_flate_huffmanEncoder *v46; // [sp+24h] [bp-20h]
  compress_flate_huffmanEncoder *v47; // [sp+28h] [bp-1Ch]
  compress_flate_hcode *v48; // [sp+2Ch] [bp-18h]
  compress_flate_hcode *v49; // [sp+2Ch] [bp-18h]
  compress_flate_hcode *v50; // [sp+2Ch] [bp-18h]
  uint8 *v51; // [sp+30h] [bp-14h]
  int32 *v52; // [sp+34h] [bp-10h]
  int32 *v53; // [sp+38h] [bp-Ch]
  uint8 *v54; // [sp+38h] [bp-Ch]
  _DWORD v55[2]; // [sp+3Ch] [bp-8h] BYREF
  error_0 err; // [sp+58h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  v53 = (int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int32, 286, 286);
  v52 = (int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int32, 30, 30);
  v51 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 317, 317);
  v48 = (compress_flate_hcode *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_hcode, 286, 286);
  p_compress_flate_huffmanEncoder = (compress_flate_huffmanEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanEncoder);
  p_compress_flate_huffmanEncoder->codes.len = 286;
  p_compress_flate_huffmanEncoder->codes.cap = 286;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = v48;
    *v3 = v48;
  }
  else
  {
    v7 = v48;
  }

  v47 = p_compress_flate_huffmanEncoder;
  p_compress_flate_huffmanEncoder->codes.array = v7;
  v49 = (compress_flate_hcode *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_hcode, 19, 19);
  v8 = (compress_flate_huffmanEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanEncoder);
  v8->codes.len = 19;
  v8->codes.cap = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v9 = v49;
    *v3 = v49;
  }
  else
  {
    v9 = v49;
  }

  v46 = v8;
  v8->codes.array = v9;
  v50 = (compress_flate_hcode *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_hcode, 30, 30);
  v10 = (compress_flate_huffmanEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanEncoder);
  v10->codes.len = 30;
  v10->codes.cap = 30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v11 = v50;
    *v3 = v50;
  }
  else
  {
    v11 = v50;
  }

  v45 = v10;
  v10->codes.array = v11;
  p_compress_flate_huffmanBitWriter = (compress_flate_huffmanBitWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanBitWriter);
  p_compress_flate_huffmanBitWriter->writer.tab = w.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier8();
    *v3 = w.data;
    v14 = v53;
    v3[1] = v53;
    v3[2] = v20[87];
    v15 = v52;
    v3[3] = v52;
    v3[4] = v20[90];
    v16 = v51;
    v3[5] = v51;
    v3[6] = v20[93];
    v17 = v47;
    v3[7] = v47;
    v3 = (_DWORD *)v20[96];
    runtime_gcWriteBarrier5();
    *v3 = v21;
    v18 = v46;
    v3[1] = v46;
    v3[2] = p_compress_flate_huffmanBitWriter->codegenEncoding;
    v19 = v45;
    v3[3] = v45;
    v3[4] = p_compress_flate_huffmanBitWriter->offsetEncoding;
  }
  else
  {
    data = w.data;
    v14 = v53;
    v15 = v52;
    v16 = v51;
    v17 = v47;
    v18 = v46;
    v19 = v45;
  }

  p_compress_flate_huffmanBitWriter->writer.data = data;
  p_compress_flate_huffmanBitWriter->literalFreq.len = 286;
  p_compress_flate_huffmanBitWriter->literalFreq.cap = 286;
  p_compress_flate_huffmanBitWriter->literalFreq.array = v14;
  p_compress_flate_huffmanBitWriter->offsetFreq.len = 30;
  p_compress_flate_huffmanBitWriter->offsetFreq.cap = 30;
  p_compress_flate_huffmanBitWriter->offsetFreq.array = v15;
  p_compress_flate_huffmanBitWriter->codegen.len = 317;
  p_compress_flate_huffmanBitWriter->codegen.cap = 317;
  p_compress_flate_huffmanBitWriter->codegen.array = v16;
  p_compress_flate_huffmanBitWriter->literalEncoding = v17;
  p_compress_flate_huffmanBitWriter->codegenEncoding = v18;
  p_compress_flate_huffmanBitWriter->offsetEncoding = v19;
  v22 = d;
  v23 = d->compressionLevel.level;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = p_compress_flate_huffmanBitWriter;
    v3[1] = v22->w;
  }

  v22->w = (compress_flate_huffmanBitWriter_0 *)p_compress_flate_huffmanBitWriter;
  v24 = level;
  if ( level )
  {
    if ( level == -2 )
    {
      v39 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 65535, 65535);
      v40 = d;
      d->window.len = 65535;
      d->window.cap = 65535;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *v3 = v39;
        v3[1] = v40->window.array;
        v3[2] = v40->fill;
        v3[3] = v40->step;
      }

      v40->window.array = v39;
      v40->fill = (func_ptr_compress_flate_compressor_comma__slice_uint8_int)&off_323318;
      v40->step = (func_ptr_compress_flate_compressor)&off_323320;
    }

    else if ( level == 1 )
    {
      if ( compress_flate_levels.len <= 1u )
      {
        runtime_panicIndex();
      }

      ((void (*)(void))loc_8F0A4)();
      v25 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 65535, 65535);
      v26 = 65535;
      d->window.len = 65535;
      d->window.cap = 65535;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *v3 = v25;
        v3[1] = d->window.array;
        v3[2] = d->fill;
        v3[3] = d->step;
      }

      d->window.array = v25;
      d->fill = (func_ptr_compress_flate_compressor_comma__slice_uint8_int)&off_323318;
      d->step = (func_ptr_compress_flate_compressor)&off_323310;
      v54 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v26);
      p_compress_flate_deflateFast = (compress_flate_deflateFast *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_deflateFast);
      p_compress_flate_deflateFast->cur = 65535;
      p_compress_flate_deflateFast->prev.len = 0;
      len = 65535;
      p_compress_flate_deflateFast->prev.cap = 65535;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        v29 = v54;
        *v3 = v54;
        v3[1] = p_compress_flate_deflateFast->prev.array;
        v3[2] = p_compress_flate_deflateFast;
        v30 = d;
        v3[3] = d->bestSpeed;
      }
      else
      {
        v29 = v54;
        v30 = d;
      }

      p_compress_flate_deflateFast->prev.array = v29;
      v30->bestSpeed = p_compress_flate_deflateFast;
      v31 = (compress_flate_token *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_token, len, len);
      v32 = d;
      d->tokens.len = 65535;
      d->tokens.cap = 65535;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v31;
        v3[1] = v32->tokens.array;
      }

      v32->tokens.array = v31;
    }
    else
    {
      if ( level == -1 )
      {
        v24 = 6;
      }

      else if ( (unsigned int)(level - 2) > 7 )
      {
        v55[0] = &RTYPE_int;
        v55[1] = runtime_convT32(level);
        et.str = (uint8 *)"flate: invalid compression level %d: want value in range [-2, 9]";
        et.len = 64;
        cap.array = (interface__0 *)v55;
        *(_QWORD *)&cap.len = 4294967297LL;
        return fmt_Errorf(et, cap);
      }

      if ( v24 >= compress_flate_levels.len )
      {
        runtime_panicIndex();
      }

      ((void (*)(void))loc_8F0A4)();
      v33 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 65536, 65536);
      d->window.len = 65536;
      d->window.cap = 65536;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v33;
        v3[1] = d->window.array;
      }

      d->window.array = v33;
      d->hashOffset = 1;
      v34 = (compress_flate_token *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_token, 0, 16385);
      v35 = 0;
      v36 = d;
      d->tokens.len = 0;
      d->tokens.cap = 16385;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v34;
        v3[1] = v36->tokens.array;
      }

      v36->tokens.array = v34;
      v36->length = 3;
      v36->offset = v35;
      v36->byteAvailable = 0;
      v36->index = v35;
      v36->chainHead = -1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        bulkHasher = v36->bulkHasher;
        runtime_gcWriteBarrier3();
        *v3 = v38;
        v3[1] = v36->fill;
        v3[2] = v36->step;
      }

      v36->bulkHasher = (func_slice_uint8_comma__slice_uint32)&off_323334;
      v36->fill = (func_ptr_compress_flate_compressor_comma__slice_uint8_int)off_323314;
      v36->step = (func_ptr_compress_flate_compressor)off_32330C;
    }
  }
  else
  {
    v41 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 65535, 65535);
    v42 = d;
    d->window.len = 65535;
    d->window.cap = 65535;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v3 = v41;
      v3[1] = v42->window.array;
      v3[2] = v42->fill;
      v3[3] = v42->step;
    }

    v42->window.array = v41;
    v42->fill = (func_ptr_compress_flate_compressor_comma__slice_uint8_int)&off_323318;
    v42->step = (func_ptr_compress_flate_compressor)off_32331C;
  }

  err.tab = nullptr;
  err.data = nullptr;
  return err;
}
