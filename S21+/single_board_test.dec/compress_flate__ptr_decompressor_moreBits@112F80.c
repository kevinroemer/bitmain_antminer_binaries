// compress/flate.(*decompressor).moreBits
error_0 __gostk compress_flate__ptr_decompressor_moreBits(compress_flate_decompressor_0 *f)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *v3; // r0
  void *data; // r2
  int64 roffset; // r2
  int v6; // r0
  internal_abi_ITab *tab; // [sp+4h] [bp-18h]
  unsigned __int8 x; // [sp+8h] [bp-14h]
  internal_abi_ITab *y; // [sp+Ch] [bp-10h]
  void *v10; // [sp+10h] [bp-Ch]
  internal_abi_ITab *v11; // [sp+14h] [bp-8h]
  error_0 result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  tab = (internal_abi_ITab *)f->r.data;
  ((void (__fastcall *)(compress_flate_decompressor_0 *))f->r.tab[1].Inter)(f);
  v3 = y;
  if ( y )
  {
    data = v10;
    if ( io_EOF.tab == y )
    {
      v11 = y;
      if ( runtime_ifaceeq(y, v10, io_EOF.data) )
      {
        v3 = io_ErrUnexpectedEOF.tab;
        data = io_ErrUnexpectedEOF.data;
      }
      else
      {
        v3 = v11;
        data = v10;
      }
    }

    result.tab = v3;
    result.data = data;
  }
  else
  {
    roffset = f->roffset;
    LODWORD(f->roffset) = roffset + 1;
    HIDWORD(f->roffset) = __CFADD__((_DWORD)roffset, 1) + HIDWORD(roffset);
    HIDWORD(roffset) = f->nb;
    v6 = x << SBYTE4(roffset);
    if ( HIDWORD(roffset) >= 256 )
    {
      v6 = 0;
    }

    f->b |= v6;
    f->nb += 8;
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
