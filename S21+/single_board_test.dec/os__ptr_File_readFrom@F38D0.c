// os.(*File).readFrom
retval_F38D0 __gostk os__ptr_File_readFrom(os_File_0 *f, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  retval_F38D0 var14; // [sp+10h] [bp-14h]
  retval_F38D0 result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f->file->appendMode )
  {
    result.written = 0;
    result.handled = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }
  else
  {
    var14 = os__ptr_File_copyFileRange(f, r);
    if ( !var14.handled )
    {
      return os__ptr_File_spliceToFile(f, r);
    }

    return var14;
  }

  return result;
}
