// compress/flate.init.0
void __gostk compress_flate_init_0()
{
  compress_flate_hcode **v0; // r8
  int v1; // r10
  int v2; // r1
  compress_flate_huffmanEncoder *p_compress_flate_huffmanEncoder; // r2
  signed __int32 v4; // r3
  compress_flate_hcode *v5; // r0
  _slice_int32 len; // [sp+8h] [bp-8Ch]
  _DWORD v7[30]; // [sp+18h] [bp-7Ch] BYREF
  compress_flate_hcode *v8; // [sp+90h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8EC58)(0, v7);
  v7[0] = 1;
  v8 = (compress_flate_hcode *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_hcode, 30, 30);
  p_compress_flate_huffmanEncoder = (compress_flate_huffmanEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanEncoder);
  v4 = 30;
  p_compress_flate_huffmanEncoder->codes.len = 30;
  p_compress_flate_huffmanEncoder->codes.cap = 30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v5 = v8;
    *v0 = v8;
    v0[1] = (compress_flate_hcode *)p_compress_flate_huffmanEncoder;
    v0[2] = (compress_flate_hcode *)compress_flate_huffOffset;
  }
  else
  {
    v5 = v8;
  }

  p_compress_flate_huffmanEncoder->codes.array = v5;
  compress_flate_huffOffset = p_compress_flate_huffmanEncoder;
  len.array = v7;
  len.len = v4;
  len.cap = v4;
  compress_flate__ptr_huffmanEncoder_generate(p_compress_flate_huffmanEncoder, len, 15);
}
