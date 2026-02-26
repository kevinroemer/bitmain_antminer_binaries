// os.fileWithoutReadFrom.Close
error_0 __gostk os_fileWithoutReadFrom_Close(os_fileWithoutReadFrom_0 f)
{
  int v1; // r10
  int v2; // r1
  os_file_0 ***v3; // r1
  os_file_0 *file; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_file_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 *)*v3 )
    {
      *v3 = &file;
    }
  }

  if ( f.File )
  {
    return os__ptr_file_close(f.File->file);
  }
  else
  {
    return os_ErrInvalid;
  }
}
