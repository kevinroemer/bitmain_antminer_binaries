// archive/zip.(*nopCloser).Close
error_0 __gostk archive_zip__ptr_nopCloser_Close(archive_zip_nopCloser_0 *w)
{
  int v1; // r10
  int v2; // r1
  archive_zip_nopCloser_0 ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF
  error_0 result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(archive_zip_nopCloser_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &w == *v3 )
    {
      *v3 = (archive_zip_nopCloser_0 **)&v4;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
