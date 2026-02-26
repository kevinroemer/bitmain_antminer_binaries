// compress/flate.generateFixedLiteralEncoding
compress_flate_huffmanEncoder *__gostk compress_flate_generateFixedLiteralEncoding()
{
  compress_flate_hcode **v0; // r8
  int v1; // r10
  int v2; // r1
  compress_flate_huffmanEncoder *p_compress_flate_huffmanEncoder; // r0
  compress_flate_hcode *v4; // r2
  compress_flate_hcode *array; // r2
  int i; // r3
  compress_flate_hcode *v7; // r6
  int v8; // r4
  __int16 v9; // r5
  uint16 v10; // r4
  compress_flate_hcode *v11; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v11 = (compress_flate_hcode *)runtime_makeslice((internal_abi_Type *)&RTYPE_compress_flate_hcode, 286, 286);
  p_compress_flate_huffmanEncoder = (compress_flate_huffmanEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_huffmanEncoder);
  p_compress_flate_huffmanEncoder->codes.len = 286;
  p_compress_flate_huffmanEncoder->codes.cap = 286;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v4 = v11;
    *v0 = v11;
  }
  else
  {
    v4 = v11;
  }

  p_compress_flate_huffmanEncoder->codes.array = v4;
  array = p_compress_flate_huffmanEncoder->codes.array;
  for ( i = 0; (unsigned __int16)i < 286u; ++i )
  {
    if ( (unsigned __int16)i >= 144u )
    {
      if ( (unsigned __int16)i >= 256u )
      {
        if ( (unsigned __int16)i >= 280u )
        {
          v8 = i - 88;
          v9 = 8;
        }
        else
        {
          v8 = i - 256;
          v9 = 7;
        }
      }
      else
      {
        v8 = i + 256;
        v9 = 9;
      }
    }
    else
    {
      v8 = i + 48;
      v9 = 8;
    }

    v10 = (unsigned __int8)asc_31E354[(unsigned __int16)(v8 << (16 - v9)) >> 8]
        | ((unsigned __int8)asc_31E354[(unsigned __int8)(v8 << (16 - v9))] << 8);
    if ( (unsigned __int16)i >= 286u )
    {
      runtime_panicIndex();
    }

    v7 = &array[(unsigned __int16)i];
    v7->code = v10;
    v7->len = v9;
  }

  return p_compress_flate_huffmanEncoder;
}
