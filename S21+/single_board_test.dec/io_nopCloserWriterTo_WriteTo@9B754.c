// io.nopCloserWriterTo.WriteTo
error_0 __gostk io_nopCloserWriterTo_WriteTo(int64 n, io_nopCloserWriterTo_0 c, io_Writer_0 w)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *v5; // [sp+Ch] [bp-14h]
  error_0 v8; // 0:^18.8

  v4 = *(_DWORD *)(v3 + 8);
  if ( !(_DWORD)n )
  {
    runtime_panicnildottype((internal_abi_Type *)&RTYPE_io_WriterTo);
  }

  v5 = runtime_typeAssert(&io__typeAssert_4, *(internal_abi_Type **)(n + 4));
  ((void (__gostk *)(_DWORD, internal_abi_ITab *, void *))v5->Fun[0])(HIDWORD(n), c.Reader.tab, c.Reader.data);
  return v8;
}
