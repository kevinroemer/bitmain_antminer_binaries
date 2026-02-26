// io.ReadAtLeast
retval_9ABB4 __gostk io_ReadAtLeast(io_Reader_0 r, _slice_uint8 buf, int min)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  int v6; // r2
  internal_abi_ITab *v7; // r4
  int v8; // r0
  internal_abi_ITab *tab; // r7
  void *x; // r8
  _BOOL4 v11; // r1
  int v12; // [sp+14h] [bp-18h]
  internal_abi_ITab *v13; // [sp+18h] [bp-14h]
  void *v14; // [sp+1Ch] [bp-10h]
  int v15; // [sp+24h] [bp-8h]
  retval_9ABB4 result; // [sp+48h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  len = buf.len;
  v6 = min;
  if ( buf.len < min )
  {
    result.n = 0;
    result.err = io_ErrShortBuffer;
  }
  else
  {
    v7 = r.tab;
    v8 = 0;
    tab = nullptr;
    x = nullptr;
    while ( 1 )
    {
      if ( v6 <= v8 )
      {
        goto LABEL_xD20;
      }

      v15 = v8;
      if ( tab )
      {
        break;
      }

      if ( len < v8 )
      {
        runtime_panicSliceB();
      }

      ((void (*)(void))v7->Fun[0])();
      tab = v13;
      x = v14;
      v8 = v15 + v12;
      len = buf.len;
      v6 = min;
      v7 = r.tab;
    }

    if ( v6 <= v8 )
    {
LABEL_xD20:
      tab = nullptr;
      x = nullptr;
      goto LABEL_xD28;
    }

    if ( v8 > 0 )
    {
      if ( tab == io_EOF.tab )
      {
        v11 = runtime_ifaceeq(tab, x, io_EOF.data);
        v8 = v15;
      }
      else
      {
        v11 = 0;
      }

      if ( v11 )
      {
        tab = io_ErrUnexpectedEOF.tab;
        x = io_ErrUnexpectedEOF.data;
      }
    }

LABEL_xD28:
    result.n = v8;
    result.err.tab = tab;
    result.err.data = x;
  }

  return result;
}
