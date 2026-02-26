// io.(*nopCloserWriterTo).WriteTo
// local variable allocation has failed, the output may be wrong!
retval_9C784 __gostk io__ptr_nopCloserWriterTo_WriteTo(io_nopCloserWriterTo_0 *c, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  internal_abi_TypeAssert ***v4; // r1
  internal_abi_Type *Type; // r1
  internal_abi_TypeAssert *s; // [sp+4h] [bp-20h] BYREF
  internal_abi_ITab *v7; // [sp+Ch] [bp-18h]
  retval_9C784 v8; // [sp+10h] [bp-14h]
  void *data; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_TypeAssert ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (io_nopCloserWriterTo_0 **)*v4 )
    {
      *v4 = &s;
    }
  }

  if ( !c )
  {
    runtime_panicwrap();
  }

  if ( !c->Reader.tab )
  {
    runtime_panicnildottype((internal_abi_Type *)&RTYPE_io_WriterTo);
  }

  Type = c->Reader.tab->Type;
  data = c->Reader.data;
  v7 = runtime_typeAssert(&io__typeAssert_6, Type);
  LODWORD(v8.n) = ((int (__gostk *)(void *, internal_abi_ITab *, void *))v7->Fun[0])(data, w.tab, w.data);
  return v8;
}
