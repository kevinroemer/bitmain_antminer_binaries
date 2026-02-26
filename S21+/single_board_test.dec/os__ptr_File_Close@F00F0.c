// os.(*File).Close
error_0 __gostk os__ptr_File_Close(os_File_0 *f)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( f )
  {
    return os__ptr_file_close(f->file);
  }
  else
  {
    return os_ErrInvalid;
  }
}
