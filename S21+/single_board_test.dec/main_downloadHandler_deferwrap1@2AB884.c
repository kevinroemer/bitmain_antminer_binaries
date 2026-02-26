// main.downloadHandler.deferwrap1
void __gostk main_downloadHandler_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  archive_zip_Writer ***v3; // r1
  archive_zip_Writer *w; // [sp+4h] [bp-Ch] BYREF
  error_0 v5; // [sp+8h] [bp-8h]
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(archive_zip_Writer ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == (char *)*v3 )
    {
      *v3 = &w;
    }
  }

  v5 = archive_zip__ptr_Writer_Close((archive_zip_Writer *)*(_DWORD *)(v0 + 4));
}
