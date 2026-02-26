// compress/flate.(*decompressor).huffSym
retval_113098 __gostk compress_flate__ptr_decompressor_huffSym(
        compress_flate_decompressor_0 *f,
        compress_flate_huffmanDecoder *h)
{
  uint32 roffset; // r8
  int v3; // r10
  int v4; // r1
  compress_flate_huffmanDecoder *v5; // r2
  unsigned __int32 min; // r3
  compress_flate_decompressor_0 *v7; // r4
  uint nb; // r5
  uint32 b; // r6
  uint32 v10; // r3
  unsigned int v11; // r7
  uint32 v12; // r0
  _slice_uint32 *array; // r3
  int v14; // r7
  unsigned int len; // r1
  unsigned int v16; // r0
  uint32 *v17; // r3
  int roffset_high; // r0
  internal_abi_ITab *v19; // r0
  void *data; // r1
  void *v21; // r0
  compress_flate_decompressor_0 *v22; // r2
  internal_abi_ITab *tab; // [sp+4h] [bp-24h]
  unsigned __int8 x; // [sp+8h] [bp-20h]
  internal_abi_ITab *y; // [sp+Ch] [bp-1Ch]
  void *v26; // [sp+10h] [bp-18h]
  uint n; // [sp+18h] [bp-10h]
  internal_abi_ITab *v28; // [sp+1Ch] [bp-Ch]
  retval_113098 result; // [sp+34h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  min = h->min;
  v7 = f;
  nb = f->nb;
  b = f->b;
  while ( 2 )
  {
    n = min;
    while ( min > nb )
    {
      tab = (internal_abi_ITab *)v7->r.data;
      ((void (*)(void))v7->r.tab[1].Inter)();
      v19 = y;
      if ( y )
      {
        data = v26;
        f->b = b;
        f->nb = nb;
        if ( io_EOF.tab == y )
        {
          v28 = y;
          if ( runtime_ifaceeq(y, v26, io_EOF.data) )
          {
            v19 = io_ErrUnexpectedEOF.tab;
            data = io_ErrUnexpectedEOF.data;
          }
          else
          {
            v19 = v28;
            data = v26;
          }
        }

        result._r0 = 0;
        result._r1.tab = v19;
        result._r1.data = data;
        return result;
      }

      v7 = f;
      roffset = f->roffset;
      roffset_high = HIDWORD(f->roffset);
      b |= x << (nb & 0x1F);
      nb += 8;
      LODWORD(f->roffset) = roffset + 1;
      HIDWORD(f->roffset) = __CFADD__(roffset, 1) + roffset_high;
      v5 = h;
      min = n;
    }

    v10 = v5->chunks[b & 0x1FF];
    v11 = v10 & 0xF;
    if ( v11 > 9 )
    {
      v12 = v10 >> 4;
      if ( v5->links.len <= v10 >> 4 )
      {
        runtime_panicIndexU();
      }

      array = v5->links.array;
      v14 = v12;
      len = array[v12].len;
      roffset = v5->linkMask;
      v16 = roffset & (b >> 9);
      v17 = array[v14].array;
      if ( len <= v16 )
      {
        runtime_panicIndexU();
      }

      v10 = v17[v16];
      v11 = v10 & 0xF;
    }

    if ( v11 > nb )
    {
      min = v11;
      continue;
    }

    break;
  }

  if ( v11 )
  {
    v7->b = b >> (v11 & 0x1F);
    v7->nb = nb - v11;
    result._r0 = v10 >> 4;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    v7->b = b;
    v7->nb = nb;
    v21 = runtime_convT64(v7->roffset);
    v22 = f;
    f->err.tab = (internal_abi_ITab *)"`]-";
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)roffset = v21;
      *(_DWORD *)(roffset + 4) = v22->err.data;
    }

    v22->err.data = v21;
    result._r0 = 0;
    result._r1 = v22->err;
  }

  return result;
}
