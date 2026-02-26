// bufio.(*Reader).writeBuf
retval_A85AC __gostk bufio__ptr_Reader_writeBuf(bufio_Reader_0 *b, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 v4; // r1
  uint8 *array; // r5
  void *tab; // r0
  int v7; // [sp+14h] [bp-Ch]
  retval_A85AC result; // [sp+30h] [bp+10h]
  error_0 v10; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b->w;
  if ( b->buf.cap < v4 )
  {
    runtime_panicSliceAcap();
  }

  if ( v4 < b->r )
  {
LABEL_x678:
    runtime_panicSliceB();
  }

  array = b->buf.array;
  ((void (*)(void))w.tab->Fun[0])();
  if ( v7 < 0 )
  {
    tab = bufio_errNegativeWrite.tab;
    if ( bufio_errNegativeWrite.tab )
    {
      tab = bufio_errNegativeWrite.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)bufio_errNegativeWrite.data, (unsigned int)tab));
    goto LABEL_x678;
  }

  b->r += v7;
  result._r0 = v7;
  result._r1 = v10;
  return result;
}
