// archive/zip.newFlateReader
io_ReadCloser_0 __gostk archive_zip_newFlateReader(io_Reader_0 r)
{
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  interface__0 v4; // r0
  io_ReadCloser_0 v5; // r0
  archive_zip_pooledFlateReader *p_archive_zip_pooledFlateReader; // r0
  void *v7; // r1
  interface__0 v8; // [sp+8h] [bp-28h]
  internal_abi_ITab *v9; // [sp+Ch] [bp-24h]
  io_ReadCloser_0 v10; // [sp+24h] [bp-Ch]
  void *data; // [sp+28h] [bp-8h]
  internal_abi_Type *type; // [sp+2Ch] [bp-4h]
  io_ReadCloser_0 result; // [sp+3Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = sync__ptr_Pool_Get(&archive_zip_flateReaderPool);
  v4 = v8;
  data = v8.data;
  if ( v8._type )
  {
    v4._type = (internal_abi_Type *)runtime_typeAssert(&archive_zip__typeAssert_3, v8._type);
  }

  if ( v4._type )
  {
    type = v4._type;
    v9 = runtime_typeAssert(&archive_zip__typeAssert_4, (internal_abi_Type *)v4._type->PtrBytes);
    ((void (__gostk *)(void *, internal_abi_ITab *, void *, _DWORD, _DWORD, _DWORD))v9->Fun[0])(
      data,
      r.tab,
      r.data,
      0,
      0,
      0);
    v5 = (io_ReadCloser_0)__PAIR64__((unsigned int)data, (unsigned int)type);
  }
  else
  {
    v5 = compress_flate_NewReader(r);
  }

  v10 = v5;
  p_archive_zip_pooledFlateReader = (archive_zip_pooledFlateReader *)runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_pooledFlateReader);
  p_archive_zip_pooledFlateReader->fr.tab = v10.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = v10.data;
    *v1 = v10.data;
    v1[1] = p_archive_zip_pooledFlateReader->fr.data;
  }
  else
  {
    v7 = v10.data;
  }

  p_archive_zip_pooledFlateReader->fr.data = v7;
  result.tab = (internal_abi_ITab *)go_itab__ptr_archive_zip_pooledFlateReader_comma_io_ReadCloser;
  result.data = p_archive_zip_pooledFlateReader;
  return result;
}
