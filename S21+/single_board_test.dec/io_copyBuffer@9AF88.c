// io.copyBuffer
retval_9AF88 __gostk io_copyBuffer(io_Writer_0 dst, io_Reader_0 src, _slice_uint8 buf)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v6; // r1
  signed __int32 v7; // r3
  _DWORD *data; // r0
  unsigned int cap; // r3
  int v10; // r0
  bool v11; // zf
  _BOOL4 v12; // r0
  int64 v13; // r4
  unsigned int i; // r6
  internal_abi_ITab *v15; // r0
  void *v16; // r2
  retval_9AF88 v17; // [sp+10h] [bp-3Ch]
  int size; // [sp+20h] [bp-2Ch]
  unsigned __int32 buf_cap_1; // [sp+40h] [bp-Ch]
  retval_9AF88 result; // [sp+6Ch] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  tab = src.tab;
  if ( src.tab )
  {
    tab = runtime_typeAssert(&io__typeAssert_1, src.tab->Type);
    v6 = src.tab;
  }
  else
  {
    v6 = nullptr;
  }

  if ( tab )
  {
    goto LABEL_xB0E4;
  }

  tab = dst.tab;
  if ( dst.tab )
  {
    tab = runtime_typeAssert(&io__typeAssert_2, dst.tab->Type);
    v6 = src.tab;
  }

  if ( tab )
  {
LABEL_xB0E4:
    ((void (*)(void))tab->Fun[0])();
    return v17;
  }
  else
  {
    if ( buf.array )
    {
      v7 = buf.cap;
    }
    else
    {
      if ( v6 == (internal_abi_ITab *)go_itab__ptr_io_LimitedReader_comma_io_Reader )
      {
        data = src.data;
      }
      else
      {
        data = nullptr;
      }

      if ( v6 != (internal_abi_ITab *)go_itab__ptr_io_LimitedReader_comma_io_Reader )
      {
        goto LABEL_xB09C;
      }

      cap = data[2];
      v10 = data[3];
      v11 = v10 == 0;
      v12 = v10 < 0;
      if ( cap < 32768 && v11 || v12 )
      {
        if ( v11 && cap == 0 || v12 )
        {
          cap = 1;
        }
      }
      else
      {
LABEL_xB09C:
        cap = 32768;
      }

      size = cap;
      runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, cap, cap);
      v6 = src.tab;
      v7 = size;
    }

    buf_cap_1 = v7;
    HIDWORD(v13) = 0;
    for ( i = 0; ; i = v13 )
    {
      ((void (*)(void))v6->Fun[0])();
      v15 = v17.err.tab;
      v16 = v17.err.data;
      if ( SHIDWORD(v17.written) > 0 )
      {
        if ( buf_cap_1 < HIDWORD(v17.written) )
        {
          runtime_panicSliceAcap();
        }

        ((void (*)(void))dst.tab->Fun[0])();
        v16 = v17.err.data;
        v13 = __PAIR64__(HIDWORD(v13), i) + SHIDWORD(v17.written);
        if ( v17.err.tab )
        {
          v15 = v17.err.tab;
          goto LABEL_xB2F0;
        }

        v15 = nullptr;
        v16 = v17.err.data;
      }
      else
      {
        LODWORD(v13) = i;
      }

      if ( v15 )
      {
        break;
      }

      v6 = src.tab;
    }

    if ( io_EOF.tab == v15 )
    {
      if ( runtime_ifaceeq(v15, v16, io_EOF.data) )
      {
        v15 = nullptr;
        v16 = nullptr;
      }
      else
      {
        v15 = v17.err.tab;
        v16 = v17.err.data;
      }
    }

LABEL_xB2F0:
    result.written = v13;
    result.err.tab = v15;
    result.err.data = v16;
  }

  return result;
}
