// archive/zip.(*fileWriter).close
error_0 __gostk archive_zip__ptr_fileWriter_close(archive_zip_fileWriter_0 *w)
{
  int v1; // r10
  int v2; // r1
  archive_zip_fileWriter_0 *v3; // r0
  archive_zip_countWriter_0 *compCount; // r2
  uint32 count; // r3
  int count_high; // r2
  archive_zip_countWriter_0 *rawCount; // r2
  uint32 v8; // r4
  int v9; // r2
  archive_zip_fileWriter_0 *data; // [sp+4h] [bp-10h]
  archive_zip_fileWriter_0 *v11; // [sp+4h] [bp-10h]
  error_0 v12; // [sp+8h] [bp-Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-Ch]
  archive_zip_FileHeader *fh; // [sp+10h] [bp-4h]
  error_0 result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = w;
  if ( w->closed )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 22;
    p_errors_errorString->s.str = (uint8 *)"zip: file closed twice";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }
  else
  {
    w->closed = 1;
    if ( w->header->raw )
    {
      return archive_zip__ptr_fileWriter_writeDataDescriptor(v3);
    }

    data = (archive_zip_fileWriter_0 *)w->comp.data;
    ((void (*)(void))w->comp.tab->Fun[0])();
    if ( !v12.tab )
    {
      fh = w->header->FileHeader;
      v11 = (archive_zip_fileWriter_0 *)w->crc32.data;
      ((void (*)(void))w->crc32.tab[1].Fun[0])();
      fh->CRC32 = 0;
      v3 = w;
      compCount = w->compCount;
      count = compCount->count;
      count_high = HIDWORD(compCount->count);
      LODWORD(fh->CompressedSize64) = count;
      HIDWORD(fh->CompressedSize64) = count_high;
      rawCount = w->rawCount;
      v8 = rawCount->count;
      v9 = HIDWORD(rawCount->count);
      LODWORD(fh->UncompressedSize64) = v8;
      HIDWORD(fh->UncompressedSize64) = v9;
      if ( HIDWORD(fh->CompressedSize64) != 0
        || HIDWORD(fh->CompressedSize64) == 0 && count == -1
        || v9 == 0 && v8 == -1
        || v9 != 0 )
      {
        fh->CompressedSize = -1;
        fh->UncompressedSize = -1;
        fh->ReaderVersion = 45;
      }
      else
      {
        fh->CompressedSize = count;
        fh->UncompressedSize = v8;
      }

      return archive_zip__ptr_fileWriter_writeDataDescriptor(v3);
    }

    return v12;
  }

  return result;
}
