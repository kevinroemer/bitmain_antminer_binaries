// compress/flate.init
void __gostk compress_flate_init()
{
  compress_flate_huffmanEncoder **v0; // r8
  int v1; // r10
  int v2; // r1
  compress_flate_huffmanEncoder *FixedLiteralEncoding; // r1
  compress_flate_huffmanEncoder *p_compress_flate_huffmanEncoder; // r0
  compress_flate_hcode *v5; // r1
  compress_flate_hcode *array; // r1
  int i; // r2
  compress_flate_hcode *v8; // r3
  uint16 v9; // r4
  compress_flate_hcode *v10; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  FixedLiteralEncoding = compress_flate_generateFixedLiteralEncoding();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = FixedLiteralEncoding;
    v0[1] = compress_flate_fixedLiteralEncoding;
  }

  compress_flate_fixedLiteralEncoding = FixedLiteralEncoding;
  v10 = (compress_flate_hcode *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_hcode, 30, 30);
  p_compress_flate_huffmanEncoder = (compress_flate_huffmanEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanEncoder);
  p_compress_flate_huffmanEncoder->codes.len = 30;
  p_compress_flate_huffmanEncoder->codes.cap = 30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v5 = v10;
    *v0 = (compress_flate_huffmanEncoder *)v10;
  }
  else
  {
    v5 = v10;
  }

  p_compress_flate_huffmanEncoder->codes.array = v5;
  array = p_compress_flate_huffmanEncoder->codes.array;
  for ( i = 0; i < 30; ++i )
  {
    v8 = &array[i];
    v9 = (unsigned __int8)asc_31E354[(unsigned __int8)(8 * i)];
    v8->code = v9;
    v8->len = 5;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_compress_flate_huffmanEncoder;
    v0[1] = compress_flate_fixedOffsetEncoding;
  }

  compress_flate_fixedOffsetEncoding = p_compress_flate_huffmanEncoder;
}
