// archive/zip.(*header).Mode
unsigned int __gostk archive_zip__ptr_header_Mode(archive_zip_header *h)
{
  int v1; // r10
  int v2; // r1
  archive_zip_FileHeader ***v3; // r1
  archive_zip_FileHeader *v4; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(archive_zip_FileHeader ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == (archive_zip_header **)*v3 )
    {
      *v3 = &v4;
    }
  }

  return archive_zip__ptr_FileHeader_Mode(h->FileHeader);
}
