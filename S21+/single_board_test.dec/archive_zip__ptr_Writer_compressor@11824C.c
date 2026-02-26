// archive/zip.(*Writer).compressor
archive_zip_Compressor __gostk archive_zip__ptr_Writer_compressor(archive_zip_Writer *w, uint16 method)
{
  int v2; // r10
  int v3; // r1
  void (**v4)(io_Writer_0, io_WriteCloser_0 *, error_0 *); // r0
  interface__0 h; // [sp+8h] [bp-18h]
  retval_97268 have; // [sp+10h] [bp-10h]
  uint16 v7; // [sp+1Eh] [bp-2h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(void (***)(io_Writer_0, io_WriteCloser_0 *, error_0 *))runtime_mapaccess1(
                                                                  (internal_abi_MapType *)&RTYPE_map_uint16_archive_zip_Compressor,
                                                                  (runtime_hmap *)w->compressors,
                                                                  &method);
  if ( !v4 )
  {
    v7 = method;
    h._type = (internal_abi_Type *)&RTYPE_uint16;
    h.data = &v7;
    have = sync__ptr_Map_Load(&archive_zip_compressors, h);
    if ( have.ok )
    {
      if ( have.value._type != &RTYPE_PTR_archive_zip_Compressor )
      {
        runtime_panicdottypeE(
          have.value._type,
          (internal_abi_Type *)&RTYPE_PTR_archive_zip_Compressor,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      return (archive_zip_Compressor)have.value.data;
    }
    else
    {
      return nullptr;
    }
  }

  return v4;
}
