// io.NopCloser
io_ReadCloser_0 __gostk io_NopCloser(io_Reader_0 r)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v4; // r1
  io_nopCloser v5; // [sp+14h] [bp-10h] BYREF
  io_nopCloserWriterTo v; // [sp+1Ch] [bp-8h] BYREF
  io_ReadCloser_0 result; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  tab = r.tab;
  if ( r.tab )
  {
    tab = runtime_typeAssert(&io__typeAssert_3, r.tab->Type);
    v4 = r.tab;
  }
  else
  {
    v4 = nullptr;
  }

  if ( tab )
  {
    v = (io_nopCloserWriterTo)__PAIR64__((unsigned int)r.data, (unsigned int)v4);
    result.tab = (internal_abi_ITab *)go_itab_io_nopCloserWriterTo_comma_io_ReadCloser;
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_io_nopCloserWriterTo, &v);
  }
  else
  {
    v5 = (io_nopCloser)__PAIR64__((unsigned int)r.data, (unsigned int)v4);
    result.tab = (internal_abi_ITab *)go_itab_io_nopCloser_comma_io_ReadCloser;
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_io_nopCloser, &v5);
  }

  return result;
}
