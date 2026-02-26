// os.(*fileWithoutReadFrom).Stat
retval_F4EE8 __gostk os__ptr_fileWithoutReadFrom_Stat(os_fileWithoutReadFrom_0 *f)
{
  int v1; // r10
  int v2; // r1
  os_File_0 ***v3; // r1
  os_File_0 *v4; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_File_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 **)*v3 )
    {
      *v3 = &v4;
    }
  }

  return os__ptr_File_Stat(f->File);
}
