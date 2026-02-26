// compress/flate.(*decompressor).makeReader
void __gostk compress_flate__ptr_decompressor_makeReader(compress_flate_decompressor_0 *f, io_Reader_0 r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r3
  internal_abi_ITab *v6; // r0
  compress_flate_decompressor_0 *v7; // r0
  char v8; // t1
  void *data; // r1
  bufio_Reader_0 *rBuf; // r1
  int v11; // r1
  compress_flate_decompressor_0 *v12; // r3
  bufio_Reader_0 *v13; // r2
  uint8 *v14; // r0
  uint8 *array; // r4
  signed __int32 len; // r5
  signed __int32 cap; // r6
  internal_abi_ITab *v18; // r7
  void *v19; // r2
  int *v20; // r1
  uint8 *v21; // r2
  bufio_Reader_0 *v22; // r0
  void *v23; // [sp+10h] [bp-38h]
  void *dst; // [sp+14h] [bp-34h]
  bufio_Reader_0 *v25; // [sp+18h] [bp-30h]
  uint8 *src; // [sp+1Ch] [bp-2Ch] BYREF
  int v27; // [sp+20h] [bp-28h]
  int v28; // [sp+24h] [bp-24h]
  io_Reader_0 v29; // [sp+28h] [bp-20h]
  int v30; // [sp+40h] [bp-8h]
  int v31; // [sp+44h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  tab = r.tab;
  if ( r.tab )
  {
    tab = runtime_typeAssert(&compress_flate__typeAssert_2, r.tab->Type);
    v6 = r.tab;
  }
  else
  {
    v6 = nullptr;
  }

  if ( tab )
  {
    v7 = f;
    v8 = (char)f->r.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      rBuf = f->rBuf;
      runtime_gcWriteBarrier3();
      *v2 = v11;
      data = r.data;
      v2[1] = r.data;
      v2[2] = v7->r.data;
    }
    else
    {
      data = r.data;
    }

    v7->rBuf = nullptr;
    v7->r.tab = tab;
    v7->r.data = data;
    return;
  }

  v12 = f;
  v13 = f->rBuf;
  if ( !v13 )
  {
    if ( v6 == &go_itab__ptr_bufio_Reader_comma_io_Reader )
    {
      v20 = (int *)r.data;
    }
    else
    {
      v20 = nullptr;
    }

    if ( v6 != &go_itab__ptr_bufio_Reader_comma_io_Reader || v20[1] < 4096 )
    {
      dst = runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Reader);
      v23 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
      ((void (__fastcall *)(_DWORD, uint8 **, void *))loc_8ECA4)(0, &src, v23);
      src = v21;
      v27 = 4096;
      v28 = 4096;
      v29 = r;
      v30 = -1;
      v31 = -1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_bufio_Reader, dst, &src);
      }

      ((void (*)(void))loc_8F07C)();
      v12 = f;
      v20 = (int *)dst;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v20;
      v2[1] = v12->rBuf;
    }

    v12->rBuf = (bufio_Reader_0 *)v20;
    goto LABEL_x5E4;
  }

  v25 = f->rBuf;
  if ( v6 != &go_itab__ptr_bufio_Reader_comma_io_Reader )
  {
    goto LABEL_x408;
  }

  if ( !runtime_ifaceeq((internal_abi_ITab *)&go_itab__ptr_bufio_Reader_comma_io_Reader, v13, r.data) )
  {
    v6 = r.tab;
    v13 = v25;

LABEL_x408:
    if ( !v13->buf.array )
    {
      v14 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
      v13 = v25;
      v25->buf.len = 4096;
      v25->buf.cap = 4096;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v14;
        v2[1] = v13->buf.array;
      }

      v13->buf.array = v14;
      v6 = r.tab;
    }

    array = v13->buf.array;
    len = v13->buf.len;
    cap = v13->buf.cap;
    v18 = v6;
    ((void (__fastcall *)(_DWORD, uint8 **))loc_8ECA4)(0, &src);
    src = array;
    v27 = len;
    v28 = cap;
    v29.tab = v18;
    v29.data = r.data;
    v30 = -1;
    v31 = -1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_bufio_Reader, v19, &src);
    }

    ((void (*)(void))loc_8F07C)();
    goto LABEL_x5E4;
  }

  v12 = f;

LABEL_x5E4:
  v22 = v12->rBuf;
  v12->r.tab = (internal_abi_ITab *)go_itab__ptr_bufio_Reader_comma_compress_flate_Reader;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v22;
    v2[1] = v12->r.data;
  }

  v12->r.data = v22;
}
