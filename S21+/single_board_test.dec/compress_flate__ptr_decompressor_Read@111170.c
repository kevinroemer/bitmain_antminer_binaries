// compress/flate.(*decompressor).Read
retval_111170 __gostk compress_flate__ptr_decompressor_Read(compress_flate_decompressor_0 *f, _slice_uint8 b)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  compress_flate_decompressor_0 *i; // r2
  char tab; // t1
  int len; // r3
  compress_flate_decompressor_0 *v8; // r0
  unsigned __int32 cap; // r2
  unsigned __int32 wrPos; // r1
  unsigned __int32 rdPos; // r3
  uint8 *array; // r4
  signed __int32 v13; // r2
  uint8 *v14; // r4
  signed __int32 v15; // r3
  unsigned __int32 v16; // r1
  uint8 *v17; // r0
  signed __int32 v18; // r4
  signed __int32 v19; // r1
  signed __int32 v20; // r4
  uint8 *v21; // r0
  signed __int32 v22; // r0
  int n; // [sp+10h] [bp-4h]
  retval_111170 result; // [sp+28h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = f; ; i = v8 )
  {
    tab = (char)i->r.tab;
    len = i->toRead.len;
    if ( len )
    {
      break;
    }

    if ( i->err.tab )
    {
      result._r0 = 0;
      result._r1 = i->err;
      return result;
    }

    (*(void (**)(void))i->step)();
    v8 = f;
    if ( f->err.tab )
    {
      if ( !f->toRead.len )
      {
        cap = f->dict.hist.cap;
        wrPos = f->dict.wrPos;
        if ( cap < wrPos )
        {
          runtime_panicSliceAcap();
        }

        rdPos = f->dict.rdPos;
        if ( wrPos < rdPos )
        {
          v22 = f->dict.rdPos;
          runtime_panicSliceB();
        }

        array = f->dict.hist.array;
        f->dict.rdPos = wrPos;
        v13 = cap - rdPos;
        v2 = (_DWORD *)f->dict.hist.len;
        v14 = &array[rdPos & (-v13 >> 31)];
        v15 = wrPos - rdPos;
        if ( (_DWORD *)f->dict.wrPos == v2 )
        {
          f->dict.wrPos = 0;
          f->dict.rdPos = 0;
          f->dict.full = 1;
        }

        f->toRead.len = v15;
        f->toRead.cap = v13;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v14;
          v2[1] = v8->toRead.array;
        }

        v8->toRead.array = v14;
      }
    }
  }

  if ( b.len <= len )
  {
    len = b.len;
  }

  if ( b.array != i->toRead.array )
  {
    n = len;
    runtime_memmove();
    i = f;
    len = n;
  }

  v16 = i->toRead.len;
  if ( len > v16 )
  {
    runtime_panicSliceB();
  }

  v17 = i->toRead.array;
  v18 = i->toRead.cap;
  v19 = v16 - len;
  i->toRead.len = v19;
  v20 = v18 - len;
  i->toRead.cap = v20;
  v21 = &v17[len & (-v20 >> 31)];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v21;
    v2[1] = i->toRead.array;
  }

  i->toRead.array = v21;
  result._r0 = len;
  if ( v19 )
  {
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r1 = i->err;
  }

  return result;
}
