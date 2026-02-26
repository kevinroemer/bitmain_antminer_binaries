// archive/zip.newFlateWriter
io_WriteCloser_0 __gostk archive_zip_newFlateWriter(io_Writer_0 w)
{
  compress_flate_Writer_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  compress_flate_Writer_0 *data; // r0
  compress_flate_Writer *v5; // r0
  archive_zip_pooledFlateWriter *p_archive_zip_pooledFlateWriter; // r1
  compress_flate_Writer *v7; // r0
  io_Writer_0 dst; // [sp+8h] [bp-1Ch]
  compress_flate_Writer *p_compress_flate_Writer; // [sp+1Ch] [bp-8h]
  compress_flate_Writer_0 *fwa; // [sp+20h] [bp-4h]
  compress_flate_Writer_0 *fw; // [sp+20h] [bp-4h]
  io_WriteCloser_0 result; // [sp+30h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  dst = (io_Writer_0)sync__ptr_Pool_Get(&archive_zip_flateWriterPool);
  if ( (RTYPE *)dst.tab == &RTYPE__ptr_compress_flate_Writer )
  {
    data = (compress_flate_Writer_0 *)dst.data;
  }
  else
  {
    data = nullptr;
  }

  if ( (RTYPE *)dst.tab == &RTYPE__ptr_compress_flate_Writer )
  {
    fwa = data;
    compress_flate__ptr_Writer_Reset(data, w);
    v5 = (compress_flate_Writer *)fwa;
  }
  else
  {
    p_compress_flate_Writer = (compress_flate_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_compress_flate_Writer);
    if ( compress_flate__ptr_compressor_init((compress_flate_compressor_1 *)p_compress_flate_Writer, w, 5).tab )
    {
      v5 = nullptr;
    }
    else
    {
      v5 = p_compress_flate_Writer;
    }
  }

  fw = (compress_flate_Writer_0 *)v5;
  p_archive_zip_pooledFlateWriter = (archive_zip_pooledFlateWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_archive_zip_pooledFlateWriter);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = (compress_flate_Writer *)fw;
    *v1 = fw;
  }
  else
  {
    v7 = (compress_flate_Writer *)fw;
  }

  p_archive_zip_pooledFlateWriter->fw = v7;
  result.tab = (internal_abi_ITab *)go_itab__ptr_archive_zip_pooledFlateWriter_comma_io_WriteCloser;
  result.data = p_archive_zip_pooledFlateWriter;
  return result;
}
