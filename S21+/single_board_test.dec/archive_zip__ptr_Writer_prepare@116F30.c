// archive/zip.(*Writer).prepare
error_0 __gostk archive_zip__ptr_Writer_prepare(archive_zip_Writer *w, archive_zip_FileHeader *fh)
{
  int v2; // r10
  int v3; // r1
  archive_zip_Writer *v4; // r0
  archive_zip_fileWriter_0 *last; // r1
  int len; // r1
  error_0 v7; // [sp+8h] [bp-8h]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  error_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  last = w->last;
  if ( last && !last->closed )
  {
    v7 = archive_zip__ptr_fileWriter_close(w->last);
    if ( v7.tab )
    {
      return v7;
    }

    v4 = w;
  }

  len = v4->dir.len;
  if ( len && fh == v4->dir.array[len - 1]->FileHeader )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 41;
    p_errors_errorString->s.str = (uint8 *)"archive/zip: invalid duplicate FileHeader";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
