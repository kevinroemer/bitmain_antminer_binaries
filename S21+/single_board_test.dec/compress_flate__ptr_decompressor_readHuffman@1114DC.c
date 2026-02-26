// compress/flate.(*decompressor).readHuffman
error_0 __gostk compress_flate__ptr_decompressor_readHuffman(compress_flate_decompressor_0 *f)
{
  int v1; // r10
  int v2; // r1
  compress_flate_decompressor_0 *v3; // r2
  uint32 v4; // r3
  int v5; // r6
  int v6; // r3
  unsigned int j; // r0
  int *codebits; // r12
  int v9; // r11
  unsigned int v10; // r9
  int *v11; // r9
  int v12; // r11
  unsigned int v13; // r0
  int v14; // r11
  int v15; // r0
  unsigned int v16; // r2
  int *v17; // r3
  int v18; // r11
  int v19; // r8
  compress_flate_decompressor_0 *v20; // r3
  int *bits; // r4
  int v22; // r11
  int v23; // r4
  unsigned int v24; // r0
  int v25; // r1
  uint32 v26; // r5
  int v27; // r5
  int v28; // r11
  int *v29; // r3
  int v30; // r11
  int v31; // r2
  int *v32; // r7
  int v33; // r11
  int v34; // r0
  error_0 val_4; // [sp+8h] [bp-40h]
  _slice_int val_4c; // [sp+8h] [bp-40h]
  _slice_int val_4d; // [sp+8h] [bp-40h]
  _slice_int val_4e; // [sp+8h] [bp-40h]
  error_0 val_4a; // [sp+8h] [bp-40h]
  error_0 val_4b; // [sp+8h] [bp-40h]
  retval_113098 v41; // [sp+Ch] [bp-3Ch]
  int rep; // [sp+18h] [bp-30h]
  unsigned int nlit; // [sp+1Ch] [bp-2Ch]
  int nclen; // [sp+24h] [bp-24h]
  uint nb; // [sp+28h] [bp-20h]
  unsigned int n; // [sp+2Ch] [bp-1Ch]
  unsigned int v47; // [sp+30h] [bp-18h]
  int i; // [sp+34h] [bp-14h]
  int b; // [sp+38h] [bp-10h]
  int v50; // [sp+3Ch] [bp-Ch]
  int v51; // [sp+40h] [bp-8h]
  compress_flate_huffmanDecoder *h; // [sp+44h] [bp-4h]
  error_0 result; // [sp+50h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    v3 = f;
    if ( f->nb >= 14 )
    {
      break;
    }

    val_4 = compress_flate__ptr_decompressor_moreBits(f);
    if ( val_4.tab )
    {
      return val_4;
    }
  }

  v4 = f->b;
  if ( (int)((v4 & 0x1F) + 257) > 286 )
  {
    goto LABEL_x1844;
  }

  f->b = v4 >> 5;
  v5 = (v4 >> 5) & 0x1F;
  if ( v5 + 1 > 30 )
  {
    goto LABEL_x1844;
  }

  v51 = v4 & 0x1F;
  nlit = v51 + 257;
  v50 = (v4 >> 5) & 0x1F;
  f->b = v4 >> 14;
  f->nb -= 14;
  v6 = ((v4 >> 10) & 0xF) + 4;
  nclen = v6;
  for ( j = 0; (int)j < v6; ++j )
  {
    i = j;
    while ( v3->nb < 3 )
    {
      val_4b = compress_flate__ptr_decompressor_moreBits(v3);
      if ( val_4b.tab )
      {
        return val_4b;
      }

      j = i;
      v3 = f;
      v6 = nclen;
    }

    if ( j >= 19 )
    {
      runtime_panicIndex();
    }

    v10 = compress_flate_codeOrder[j];
    if ( v10 >= 19 )
    {
      v34 = compress_flate_codeOrder[j];
      runtime_panicIndex();
    }

    codebits = (int *)v3->codebits;
    v9 = *(char *)codebits;
    codebits[v10] = v3->b & 7;
    v3->b >>= 3;
    v3->nb -= 3;
  }

  while ( v6 < 19 )
  {
    v13 = compress_flate_codeOrder[v6];
    if ( v13 >= 19 )
    {
      runtime_panicIndex();
    }

    v11 = (int *)v3->codebits;
    v12 = *(char *)v11;
    v11[v13] = 0;
    ++v6;
  }

  h = &v3->h1;
  v14 = *(char *)v3->codebits;
  val_4c.array = (signed __int32 *)v3->codebits;
  *(_QWORD *)&val_4c.len = 81604378643LL;
  if ( !compress_flate__ptr_huffmanDecoder_init(&v3->h1, val_4c) )
  {
    goto LABEL_x1844;
  }

  v15 = v50 + v51 + 258;
  n = v15;
  v16 = 0;
  while ( (int)v16 < v15 )
  {
    v47 = v16;
    v41 = compress_flate__ptr_decompressor_huffSym(f, h);
    if ( v41._r1.tab )
    {
      return v41._r1;
    }

    if ( v41._r0 >= 16 )
    {
      switch ( v41._r0 )
      {
        case 16:
          v16 = v47;
          if ( !v47 )
          {
            goto LABEL_x1844;
          }

          if ( v47 - 1 >= 316 )
          {
            runtime_panicIndex();
          }

          v20 = f;
          bits = (int *)f->bits;
          v22 = *(char *)bits;
          v23 = bits[v47 - 1];
          v24 = 2;
          v25 = 3;
          break;

        case 17:
          v16 = v47;
          v20 = f;
          v24 = 3;
          v25 = 3;
          v23 = 0;
          break;

        case 18:
          v16 = v47;
          v20 = f;
          v24 = 7;
          v25 = 11;
          v23 = 0;
          break;

        default:
          result.tab = (internal_abi_ITab *)"`]-";
          result.data = &sUnexpectedLeng;
          return result;
      }

      b = v23;
      rep = v25;
      nb = v24;
      while ( v24 > v20->nb )
      {
        val_4a = compress_flate__ptr_decompressor_moreBits(v20);
        if ( val_4a.tab )
        {
          return val_4a;
        }

        v24 = nb;
        v25 = rep;
        v16 = v47;
        v20 = f;
        v23 = b;
      }

      v26 = v20->b;
      v20->b = v26 >> v24;
      v27 = (((1 << v24) - 1) & v26) + v25;
      v20->nb -= v24;
      v19 = v50 + v51 + 258;
      if ( (int)n < (int)(v16 + v27) )
      {
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = runtime_convT64(v20->roffset);
        return result;
      }

      while ( v27 > 0 )
      {
        if ( v16 >= 316 )
        {
          runtime_panicIndex();
        }

        v32 = (int *)v20->bits;
        v33 = *(char *)v32;
        v32[v16] = v23;
        --v27;
        ++v16;
      }
    }
    else
    {
      if ( v47 >= 316 )
      {
        runtime_panicIndex();
      }

      v17 = (int *)f->bits;
      v18 = *(char *)v17;
      v17[v47] = v41._r0;
      v19 = v50 + v51 + 258;
      v16 = v47 + 1;
    }

    v15 = v19;
  }

  v28 = *(char *)f->bits;
  val_4d.array = (signed __int32 *)f->bits;
  *(_QWORD *)&val_4d.len = nlit | 0x13C00000000LL;
  if ( !compress_flate__ptr_huffmanDecoder_init(h, val_4d) )
  {
    goto LABEL_x1844;
  }

  if ( n > 316 )
  {
    runtime_panicSliceAlen();
  }

  if ( n < nlit )
  {
    runtime_panicSliceB();
  }

  v29 = (int *)f->bits;
  v30 = *(char *)v29;
  val_4e.array = (int *)((char *)v29 + (((v51 - 59) >> 31) & (4 * nlit)));
  val_4e.len = v5 + 1;
  val_4e.cap = 59 - v51;
  if ( compress_flate__ptr_huffmanDecoder_init(&f->h2, val_4e) )
  {
    v31 = (*f->bits)[256];
    if ( v31 > f->h1.min )
    {
      f->h1.min = v31;
    }

    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
LABEL_x1844:
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT64(f->roffset);
  }

  return result;
}
