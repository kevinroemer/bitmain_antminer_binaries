// compress/flate.(*decompressor).huffmanBlock
void __gostk compress_flate__ptr_decompressor_huffmanBlock(compress_flate_decompressor_0 *f)
{
  int v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_decompressor_0 *v4; // r3
  char tab; // t1
  char v6; // t1
  compress_flate_decompressor_0 *v7; // r2
  unsigned __int32 wrPos; // r0
  signed __int32 v9; // r3
  unsigned __int32 v10; // r1
  unsigned __int32 rdPos; // r0
  signed __int32 cap; // r4
  uint8 *array; // r5
  signed __int32 v14; // r4
  uint8 *v15; // r5
  unsigned __int32 v16; // r0
  int v17; // r1
  int v18; // r3
  unsigned int v19; // r0
  void *v20; // r0
  compress_flate_decompressor_0 *v21; // r2
  compress_flate_decompressor_0 *v22; // r3
  unsigned __int32 v23; // r1
  unsigned __int32 v24; // r0
  signed __int32 v25; // r4
  unsigned __int32 v26; // r2
  uint8 *v27; // r5
  signed __int32 v28; // r1
  uint8 *v29; // r0
  void *v30; // r1
  func_ptr_compress_flate_decompressor step; // r0
  int v32; // r0
  void *data; // r1
  compress_flate_decompressor_0 *v34; // r2
  compress_flate_decompressor_0 *v35; // r4
  compress_flate_huffmanDecoder *hd; // r5
  int r0; // r3
  void *v38; // r1
  compress_flate_decompressor_0 *v39; // r2
  int v40; // r3
  compress_flate_decompressor_0 *v41; // r6
  unsigned int v42; // r4
  unsigned int v43; // r5
  int v44; // r3
  void *v45; // r0
  compress_flate_decompressor_0 *v46; // r2
  void *v47; // r1
  compress_flate_decompressor_0 *v48; // r2
  uint32 v49; // r7
  uint32 v50; // r9
  int v51; // r0
  int len; // r4
  char v53; // t1
  int copyDist; // r4
  signed __int32 v55; // r6
  signed __int32 v56; // r1
  int v57; // r4
  unsigned __int32 v58; // r0
  signed __int32 v59; // r2
  void *v60; // r0
  compress_flate_decompressor_0 *v61; // r2
  unsigned __int32 v62; // r4
  uint8 *v63; // r5
  uint8 *v64; // r7
  signed __int32 v65; // r9
  uint8 *v66; // r4
  int v67; // r4
  unsigned __int32 v68; // r1
  unsigned __int32 v69; // r2
  unsigned __int32 v70; // r0
  uint8 *v71; // r4
  signed __int32 v72; // r2
  uint8 *v73; // r4
  signed __int32 v74; // r0
  signed __int32 v75; // r2
  void *v76; // r1
  compress_flate_decompressor_0 *v77; // r2
  uint32 b; // r5
  unsigned __int8 v79; // r6
  void *v80; // r1
  compress_flate_decompressor_0 *v81; // r2
  uint32 v82; // r5
  uint64 val_4; // [sp+8h] [bp-40h]
  uint64 val_4a; // [sp+8h] [bp-40h]
  uint64 val_4b; // [sp+8h] [bp-40h]
  retval_113098 v86; // [sp+Ch] [bp-3Ch]
  retval_113098 v87; // [sp+Ch] [bp-3Ch]
  signed __int32 v88; // [sp+18h] [bp-30h]
  uint nb; // [sp+1Ch] [bp-2Ch]
  uint n; // [sp+20h] [bp-28h]
  int i; // [sp+24h] [bp-24h]
  signed __int32 v92; // [sp+28h] [bp-20h]
  signed __int32 v93; // [sp+30h] [bp-18h]
  int v94; // [sp+34h] [bp-14h]
  int v95; // [sp+38h] [bp-10h]
  int length; // [sp+3Ch] [bp-Ch]
  compress_flate_decompressor_0 *v97; // [sp+40h] [bp-8h]
  compress_flate_decompressor_0 *v98; // [sp+44h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  tab = (char)f->r.tab;
  if ( f->stepState == 1 )
  {
    goto LABEL_x217C;
  }

  while ( 1 )
  {
    while ( 1 )
    {
      v97 = v4;
      v6 = (char)v4->r.tab;
      v86 = compress_flate__ptr_decompressor_huffSym(v4, v4->hl);
      if ( v86._r1.tab )
      {
        data = v86._r1.data;
        v34 = v97;
        v97->err.tab = v86._r1.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v1 = data;
          *(_DWORD *)(v1 + 4) = v34->err.data;
        }

        v34->err.data = data;
        return;
      }

      if ( v86._r0 >= 256 )
      {
        break;
      }

      v7 = v97;
      wrPos = v97->dict.wrPos;
      if ( v97->dict.hist.len <= wrPos )
      {
        runtime_panicIndex();
      }

      v97->dict.hist.array[wrPos] = v86._r0;
      v9 = v97->dict.wrPos;
      v10 = v9 + 1;
      v97->dict.wrPos = v9 + 1;
      if ( v97->dict.hist.len == v9 + 1 )
      {
        rdPos = v97->dict.rdPos;
        if ( rdPos > v10 )
        {
          runtime_panicSliceB();
        }

        cap = v97->dict.hist.cap;
        array = v97->dict.hist.array;
        v97->dict.rdPos = v10;
        v14 = cap - rdPos;
        v15 = &array[rdPos & (-v14 >> 31)];
        v16 = v9 - rdPos;
        if ( v97->dict.hist.len == v10 )
        {
          v17 = 0;
          v97->dict.wrPos = 0;
          v97->dict.rdPos = 0;
          v97->dict.full = 1;
        }
        else
        {
          v17 = 0;
        }

        v97->toRead.len = v16 + 1;
        v97->toRead.cap = v14;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          *(_DWORD *)v1 = v15;
          *(_DWORD *)(v1 + 4) = v7->toRead.array;
          *(_DWORD *)(v1 + 8) = v7->step;
        }

        v7->toRead.array = v15;
        v7->step = (func_ptr_compress_flate_decompressor)off_323328;
        v7->stepState = v17;
        return;
      }

      v4 = v97;
    }

    if ( v86._r0 == 256 )
    {
      v22 = v97;
      v97->final;
      if ( v97->final )
      {
        v23 = v97->dict.wrPos;
        v24 = v97->dict.rdPos;
        v25 = v23 - v24;
        if ( (int)(v23 - v24) > 0 )
        {
          v26 = v97->dict.hist.cap;
          if ( v26 < v23 )
          {
            runtime_panicSliceAcap();
          }

          if ( v24 > v23 )
          {
            runtime_panicSliceB();
          }

          v27 = v97->dict.hist.array;
          v97->dict.rdPos = v23;
          v28 = v26 - v24;
          v29 = &v27[v24 & ((int)(v24 - v26) >> 31)];
          if ( v97->dict.hist.len == v97->dict.wrPos )
          {
            v97->dict.wrPos = 0;
            v97->dict.rdPos = 0;
            v97->dict.full = 1;
          }

          v97->toRead.len = v25;
          v97->toRead.cap = v28;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v1 = v29;
            *(_DWORD *)(v1 + 4) = v22->toRead.array;
          }

          v22->toRead.array = v29;
        }

        v30 = io_EOF.data;
        v22->err.tab = io_EOF.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v1 = v30;
          *(_DWORD *)(v1 + 4) = v22->err.data;
        }

        v22->err.data = v30;
      }

      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        step = v22->step;
        runtime_gcWriteBarrier1();
        *(_DWORD *)v1 = v32;
      }

      v22->step = (func_ptr_compress_flate_decompressor)&off_32332C;
      return;
    }

    if ( v86._r0 >= 265 )
    {
      if ( v86._r0 >= 269 )
      {
        if ( v86._r0 >= 273 )
        {
          if ( v86._r0 >= 277 )
          {
            if ( v86._r0 >= 281 )
            {
              if ( v86._r0 >= 285 )
              {
                if ( v86._r0 >= 286 )
                {
                  v20 = runtime_convT64(v97->roffset);
                  v21 = v97;
                  v97->err.tab = (internal_abi_ITab *)"`]-";
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v1 = v20;
                    *(_DWORD *)(v1 + 4) = v21->err.data;
                  }

                  v21->err.data = v20;
                  return;
                }

                v19 = 0;
                v18 = 258;
              }
              else
              {
                v18 = 32 * v86._r0 - 8861;
                v19 = 5;
              }
            }
            else
            {
              v18 = 16 * v86._r0 - 4365;
              v19 = 4;
            }
          }
          else
          {
            v18 = 8 * v86._r0 - 2149;
            v19 = 3;
          }
        }
        else
        {
          v18 = 4 * v86._r0 - 1057;
          v19 = 2;
        }
      }
      else
      {
        v18 = 2 * v86._r0 - 519;
        v19 = 1;
      }
    }
    else
    {
      v18 = v86._r0 - 254;
      v19 = 0;
    }

    if ( v19 )
    {
      break;
    }

LABEL_x1F58:
    length = v18;
    v35 = v97;
    hd = v97->hd;
    if ( !hd )
    {
      while ( 1 )
      {
        if ( v35->nb >= 5 )
        {
          b = v35->b;
          v79 = asc_31E354[(unsigned __int8)(8 * (b & 0x1F))];
          v35->b = b >> 5;
          v35->nb -= 5;
          r0 = v79;
          goto LABEL_x1FD0;
        }

        val_4a = (uint64)compress_flate__ptr_decompressor_moreBits(v35);
        if ( (_DWORD)val_4a )
        {
          break;
        }

        v35 = v97;
      }

      v76 = (void *)HIDWORD(val_4a);
      v77 = v97;
      v97->err.tab = (internal_abi_ITab *)val_4a;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v76;
        *(_DWORD *)(v1 + 4) = v77->err.data;
      }

      v77->err.data = v76;
      return;
    }

    v87 = compress_flate__ptr_decompressor_huffSym(v97, hd);
    if ( v87._r1.tab )
    {
      v38 = v87._r1.data;
      v39 = v97;
      v97->err.tab = v87._r1.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v38;
        *(_DWORD *)(v1 + 4) = v39->err.data;
      }

      v39->err.data = v38;
      return;
    }

    r0 = v87._r0;

LABEL_x1FD0:
    if ( r0 >= 4 )
    {
      if ( r0 >= 30 )
      {
        v45 = runtime_convT64(v97->roffset);
        v46 = v97;
        v97->err.tab = (internal_abi_ITab *)"`]-";
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v1 = v45;
          *(_DWORD *)(v1 + 4) = v46->err.data;
        }

        v46->err.data = v45;
        return;
      }

      v42 = r0 - 2;
      v95 = r0 - 2;
      v43 = (unsigned int)(r0 - 2) >> 1;
      nb = v43;
      v44 = (r0 & 1) << v43;
      v94 = v44;
      while ( 1 )
      {
        v41 = v97;
        if ( v97->nb >= v42 >> 1 )
        {
          break;
        }

        val_4 = (uint64)compress_flate__ptr_decompressor_moreBits(v97);
        if ( (_DWORD)val_4 )
        {
          v47 = (void *)HIDWORD(val_4);
          v48 = v97;
          v97->err.tab = (internal_abi_ITab *)val_4;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v1 = v47;
            *(_DWORD *)(v1 + 4) = v48->err.data;
          }

          v48->err.data = v47;
          return;
        }

        v44 = v94;
        v42 = v95;
        v43 = nb;
      }

      v49 = v97->b;
      v1 = 1 << v43;
      v50 = v49 >> v43;
      v51 = 1 << (v43 + 1);
      if ( v43 >= 256 )
      {
        v44 = 0;
        v1 = 0;
        v50 = 0;
      }

      v97->b = v50;
      v97->nb -= v42 >> 1;
      if ( v43 + 1 >= 256 )
      {
        v51 = 0;
      }

      v40 = (v44 | (v1 - 1) & v49) + v51 + 1;
    }
    else
    {
      v40 = r0 + 1;
      v41 = v97;
    }

    if ( v41->dict.full )
    {
      len = v41->dict.hist.len;
    }
    else
    {
      len = v41->dict.wrPos;
    }

    if ( v40 > len )
    {
      v60 = runtime_convT64(v41->roffset);
      v61 = v97;
      v97->err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v1 = v60;
        *(_DWORD *)(v1 + 4) = v61->err.data;
      }

      v61->err.data = v60;
      return;
    }

    v41->copyLen = length;
    v41->copyDist = v40;
    v4 = v41;

LABEL_x217C:
    v98 = v4;
    v53 = (char)v4->r.tab;
    copyDist = v4->copyDist;
    v55 = v4->dict.wrPos;
    v56 = v55 + v4->copyLen;
    if ( v55 >= copyDist && v4->dict.hist.len >= v56 )
    {
      v93 = v4->dict.wrPos;
      v92 = v55 + v4->copyLen;
      v58 = v55 - copyDist;
      v88 = v55 - copyDist;
      v59 = v93;
      while ( v55 < v56 )
      {
        v62 = v4->dict.hist.cap;
        if ( v62 < v56 )
        {
          v75 = v4->dict.hist.cap;
          runtime_panicSliceAcap();
        }

        if ( v55 > (unsigned int)v56 )
        {
          runtime_panicSliceB();
        }

        v63 = v4->dict.hist.array;
        v1 = v56 - v55;
        v64 = &v63[v55 & ((int)(v55 - v62) >> 31)];
        if ( v55 < v58 )
        {
          runtime_panicSliceB();
        }

        v65 = v55 - v58;
        v66 = &v63[v58 & ((int)(v58 - v62) >> 31)];
        if ( (int)(v55 - v58) >= v1 )
        {
          v65 = v56 - v55;
        }

        if ( v66 != v64 )
        {
          runtime_memmove();
          v58 = v88;
          v56 = v92;
          v59 = v93;
          v4 = v98;
        }

        v55 += v65;
      }

      v4->dict.wrPos = v55;
      v57 = v55 - v59;
    }
    else
    {
      v57 = 0;
    }

    if ( !v57 )
    {
      v57 = compress_flate__ptr_dictDecoder_writeCopy(&v4->dict, v4->copyDist, v4->copyLen);
      v4 = v98;
    }

    v67 = v4->copyLen - v57;
    v4->copyLen = v67;
    v68 = v4->dict.wrPos;
    if ( v68 == v4->dict.hist.len || v67 > 0 )
    {
      v69 = v4->dict.hist.cap;
      if ( v68 > v69 )
      {
        runtime_panicSliceAcap();
      }

      v70 = v4->dict.rdPos;
      if ( v70 > v68 )
      {
        runtime_panicSliceB();
      }

      v71 = v4->dict.hist.array;
      v4->dict.rdPos = v68;
      v72 = v69 - v70;
      v73 = &v71[v70 & (-v72 >> 31)];
      v74 = v68 - v70;
      if ( v4->dict.wrPos == v4->dict.hist.len )
      {
        v4->dict.wrPos = 0;
        v4->dict.rdPos = 0;
        v4->dict.full = 1;
      }

      v4->toRead.len = v74;
      v4->toRead.cap = v72;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        *(_DWORD *)v1 = v73;
        *(_DWORD *)(v1 + 4) = v4->toRead.array;
        *(_DWORD *)(v1 + 8) = v4->step;
      }

      v4->toRead.array = v73;
      v4->step = (func_ptr_compress_flate_decompressor)off_323328;
      v4->stepState = 1;
      return;
    }
  }

  n = v19;
  for ( i = v18; ; v18 = i )
  {
    if ( v19 <= v97->nb )
    {
      v82 = v97->b;
      v1 = v82 >> v19;
      v97->b = v82 >> v19;
      v97->nb -= v19;
      v18 += ((1 << v19) - 1) & v82;
      goto LABEL_x1F58;
    }

    val_4b = (uint64)compress_flate__ptr_decompressor_moreBits(v97);
    if ( (_DWORD)val_4b )
    {
      break;
    }

    v19 = n;
  }

  v80 = (void *)HIDWORD(val_4b);
  v81 = v97;
  v97->err.tab = (internal_abi_ITab *)val_4b;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v1 = v80;
    *(_DWORD *)(v1 + 4) = v81->err.data;
  }

  v81->err.data = v80;
}
