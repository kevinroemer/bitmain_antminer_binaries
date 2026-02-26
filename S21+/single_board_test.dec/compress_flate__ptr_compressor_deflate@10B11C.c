// compress/flate.(*compressor).deflate
void __gostk compress_flate__ptr_compressor_deflate(compress_flate_compressor_1 *d)
{
  int v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_compressor_1 *v4; // r3
  char level; // t1
  int windowEnd; // r4
  signed int index; // r0
  signed int v8; // r4
  int v9; // r4
  unsigned int v10; // r2
  uint8 *v11; // r5
  int v12; // r6
  int v13; // lr
  unsigned int v14; // r5
  int v15; // r7
  int length; // r5
  int offset; // r7
  int v18; // r12
  int v19; // lr
  int prevHead; // r0
  signed __int32 fastSkipHashing; // r4
  bool v22; // zf
  bool v23; // zf
  unsigned int v24; // r4
  unsigned int v25; // r7
  compress_flate_token *v26; // r0
  int v27; // r12
  compress_flate_token *v28; // r1
  int v29; // r2
  unsigned int v30; // r12
  unsigned int v31; // r4
  compress_flate_token *v32; // r0
  int v33; // r7
  compress_flate_token *v34; // r1
  int v35; // r2
  int v36; // r4
  signed __int32 v37; // r7
  int v38; // r4
  int i; // r5
  unsigned __int32 v40; // r4
  unsigned int v41; // r5
  unsigned int v42; // r7
  compress_flate_token *v43; // lr
  uint8 v44; // r12
  compress_flate_token *v45; // r1
  int v46; // r2
  error_0 v47; // r0
  compress_flate_compressor_1 *v48; // r2
  unsigned __int32 v49; // r0
  unsigned int cap; // r1
  unsigned int len; // r2
  compress_flate_token *array; // r5
  uint8 v53; // r0
  compress_flate_token *v54; // r1
  error_0 v55; // r0
  compress_flate_compressor_1 *v56; // r2
  error_0 v57; // r0
  compress_flate_compressor_1 *v58; // r2
  unsigned int v59; // r2
  int v60; // lr
  int v61; // r9
  unsigned int v62; // r7
  interface__0 e; // [sp+4h] [bp-38h]
  _slice_compress_flate_token e_4; // [sp+8h] [bp-34h]
  _slice_compress_flate_token e_4a; // [sp+8h] [bp-34h]
  retval_10A91C Match; // [sp+18h] [bp-24h]
  runtime_slice v67; // [sp+18h] [bp-24h]
  runtime_slice v68; // [sp+18h] [bp-24h]
  runtime_slice v69; // [sp+18h] [bp-24h]
  runtime_slice v70; // [sp+18h] [bp-24h]
  uint8 v71; // [sp+2Bh] [bp-11h]
  uint8 v72; // [sp+2Bh] [bp-11h]
  int v73; // [sp+38h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  level = d->compressionLevel.level;
  windowEnd = d->windowEnd;
  if ( windowEnd - d->index >= 262 || d->sync )
  {
    d->maxInsertIndex = windowEnd - 3;
    while ( 1 )
    {
      index = v4->index;
      v8 = v4->windowEnd;
      if ( v8 < index )
      {
        e._type = (internal_abi_Type *)&RTYPE_string;
        e.data = &sIndexWindowend;
        runtime_gopanic(e);
      }

      v9 = v8 - index;
      if ( v9 < 262 )
      {
        if ( !v4->sync )
        {
          return;
        }

        if ( !v9 )
        {
          if ( v4->byteAvailable )
          {
            v49 = index - 1;
            if ( v4->window.len <= v49 )
            {
              runtime_panicIndex();
            }

            cap = v4->tokens.cap;
            len = v4->tokens.len + 1;
            array = v4->tokens.array;
            v53 = v4->window.array[v49];
            if ( cap < len )
            {
              v72 = v53;
              v70 = runtime_growslice(array, len, cap, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
              v54 = (compress_flate_token *)v70.array;
              len = v70.len;
              v4 = d;
              d->tokens.cap = v70.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)v1 = v54;
                *(_DWORD *)(v1 + 4) = v4->tokens.array;
              }

              v4->tokens.array = v54;
              v53 = v72;
              array = v54;
            }

            v4->tokens.len = len;
            array[len - 1] = v53;
            v4->byteAvailable = 0;
          }

          if ( v4->tokens.len )
          {
            v55 = compress_flate__ptr_compressor_writeBlock(v4, v4->tokens, v4->index);
            v56 = d;
            d->err.tab = v55.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v1 = v55.data;
              *(_DWORD *)(v1 + 4) = v56->err.data;
            }

            v56->err.data = v55.data;
            if ( !v55.tab )
            {
              v56->tokens.len = 0;
            }
          }

          return;
        }
      }

      if ( v4->maxInsertIndex > index )
      {
        v10 = v4->window.cap;
        if ( v10 < index + 4 )
        {
          runtime_panicSliceAcap();
        }

        if ( index > (unsigned int)(index + 4) )
        {
          runtime_panicSliceB();
        }

        v11 = v4->window.array;
        v12 = index & ((int)(index - v10) >> 31);
        v13 = v11[v12 + 2];
        v14 = (506832829 * _byteswap_ulong(*(_DWORD *)&v11[v12])) >> 15;
        v15 = v4->hashHead[v14];
        v4->chainHead = v15;
        v4->hashPrev[v4->index & 0x7FFF] = v15;
        v4->hashHead[v14] = v4->hashOffset + v4->index;
      }

      length = v4->length;
      offset = v4->offset;
      v1 = 3;
      v4->length = 3;
      v4->offset = 0;
      v18 = v4->index;
      v19 = v18 - 32768;
      if ( v18 - 32768 < 0 )
      {
        v19 = 0;
      }

      prevHead = v4->chainHead - v4->hashOffset;
      if ( v19 > prevHead )
      {
        goto LABEL_xB364;
      }

      if ( v4->compressionLevel.fastSkipHashing == 2147483647 )
      {
        break;
      }

      if ( v9 > 3 )
      {
        goto LABEL_xB304;
      }

LABEL_xB364:
      fastSkipHashing = v4->compressionLevel.fastSkipHashing;
      if ( fastSkipHashing == 2147483647 )
      {
        if ( length < 4 )
        {
          v23 = fastSkipHashing == 2147483647;
        }
        else
        {
          if ( v4->length <= length )
          {
            v22 = fastSkipHashing == 2147483647;
            goto LABEL_xB3BC;
          }

          v23 = fastSkipHashing == 2147483647;
        }

        if ( v23 )
        {
          if ( !v4->byteAvailable )
          {
            goto LABEL_xB784;
          }

          v23 = fastSkipHashing == 2147483647;
        }

LABEL_xB5F4:
        v40 = v4->index;
        if ( v23 )
        {
          --v40;
        }

        if ( v40 >= v4->window.len )
        {
          runtime_panicIndex();
        }

        v41 = v4->tokens.cap;
        v42 = v4->tokens.len + 1;
        v43 = v4->tokens.array;
        v44 = v4->window.array[v40];
        if ( v41 < v42 )
        {
          v71 = v4->window.array[v40];
          v69 = runtime_growslice(v43, v42, v41, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
          v45 = (compress_flate_token *)v69.array;
          v46 = v69.len;
          v4 = d;
          d->tokens.cap = v69.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            MEMORY[3] = v45;
            MEMORY[7] = v4->tokens.array;
          }

          v4->tokens.array = v45;
          v1 = 3;
          v44 = v71;
          v42 = v46;
          v43 = v45;
        }

        v4->tokens.len = v42;
        v43[v42 - 1] = v44;
        if ( v4->tokens.len == 16384 )
        {
          e_4.array = v4->tokens.array;
          e_4.len = 16384;
          e_4.cap = v4->tokens.cap;
          v47 = compress_flate__ptr_compressor_writeBlock(v4, e_4, v40 + 1);
          v48 = d;
          d->err.tab = v47.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            MEMORY[3] = v47.data;
            MEMORY[7] = v48->err.data;
          }

          v48->err.data = v47.data;
          if ( v47.tab )
          {
            return;
          }

          v48->tokens.len = 0;
          v4 = v48;
          v1 = 3;
        }

LABEL_xB784:
        ++v4->index;
        if ( v4->compressionLevel.fastSkipHashing == 2147483647 )
        {
          v4->byteAvailable = 1;
        }
      }
      else
      {
        if ( v4->length < 4 )
        {
          v23 = fastSkipHashing == 2147483647;
          goto LABEL_xB5F4;
        }

        v22 = fastSkipHashing == 2147483647;

LABEL_xB3BC:
        if ( v22 )
        {
          v30 = v4->tokens.cap;
          v31 = v4->tokens.len + 1;
          v32 = v4->tokens.array;
          v33 = offset + ((length - 3) << 22);
          if ( v30 < v31 )
          {
            v68 = runtime_growslice(v32, v31, v30, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
            v34 = (compress_flate_token *)v68.array;
            v35 = v68.len;
            v4 = d;
            d->tokens.cap = v68.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              MEMORY[3] = v34;
              MEMORY[7] = v4->tokens.array;
            }

            v4->tokens.array = v34;
            v1 = 3;
            v31 = v35;
            v32 = v34;
          }

          v4->tokens.len = v31;
          v32[v31 - 1] = v33 + 1073741823;
        }
        else
        {
          v24 = v4->tokens.cap;
          v25 = v4->tokens.len + 1;
          v26 = v4->tokens.array;
          v27 = v4->offset + ((v4->length - 3) << 22);
          if ( v24 < v25 )
          {
            v73 = v4->offset + ((v4->length - 3) << 22);
            v67 = runtime_growslice(v26, v25, v24, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
            v28 = (compress_flate_token *)v67.array;
            v29 = v67.len;
            v4 = d;
            d->tokens.cap = v67.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              MEMORY[3] = v28;
              MEMORY[7] = v4->tokens.array;
            }

            v4->tokens.array = v28;
            v1 = 3;
            v27 = v73;
            v25 = v29;
            v26 = v28;
          }

          v4->tokens.len = v25;
          v26[v25 - 1] = v27 + 1073741823;
        }

        v36 = v4->length;
        v37 = v4->compressionLevel.fastSkipHashing;
        if ( v37 < v36 )
        {
          v4->index += v36;
        }
        else
        {
          if ( v37 == 2147483647 )
          {
            v38 = length + v4->index - 1;
          }
          else
          {
            v38 = v36 + v4->index;
          }

          for ( i = v4->index + 1; v38 > i; ++i )
          {
            if ( i < v4->maxInsertIndex )
            {
              v59 = v4->window.cap;
              if ( v59 < i + 4 )
              {
                runtime_panicSliceAcap();
              }

              if ( i > (unsigned int)(i + 4) )
              {
                runtime_panicSliceB();
              }

              v60 = (int)&v4->window.array[i & ((int)(i - v59) >> 31)];
              v61 = *(unsigned __int8 *)(v60 + 1);
              v62 = (506832829 * _byteswap_ulong(*(_DWORD *)v60)) >> 15;
              v4->hashPrev[i & 0x7FFF] = v4->hashHead[v62];
              v4->hashHead[v62] = i + v4->hashOffset;
            }

            v1 = 3;
          }

          v4->index = i;
          if ( v4->compressionLevel.fastSkipHashing == 2147483647 )
          {
            v4->byteAvailable = 0;
            v4->length = 3;
          }
        }

        if ( v4->tokens.len == 16384 )
        {
          e_4a.array = v4->tokens.array;
          e_4a.len = 16384;
          e_4a.cap = v4->tokens.cap;
          v57 = compress_flate__ptr_compressor_writeBlock(v4, e_4a, v4->index);
          v58 = d;
          d->err.tab = v57.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            MEMORY[3] = v57.data;
            MEMORY[7] = v58->err.data;
          }

          v58->err.data = v57.data;
          if ( v57.tab )
          {
            return;
          }

          v58->tokens.len = 0;
          v4 = v58;
          v1 = 3;
        }
      }
    }

    if ( length >= v9 || v4->compressionLevel.lazy <= length )
    {
      goto LABEL_xB364;
    }

LABEL_xB304:
    Match = compress_flate__ptr_compressor_findMatch(v4, v18, prevHead, 3, v9);
    if ( Match.ok )
    {
      d->length = Match.length;
      d->offset = Match.offset;
    }

    v4 = d;
    v1 = 3;
    goto LABEL_xB364;
  }
}
