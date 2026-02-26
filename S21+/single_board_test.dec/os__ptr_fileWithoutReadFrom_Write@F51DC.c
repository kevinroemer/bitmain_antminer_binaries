// os.(*fileWithoutReadFrom).Write
// local variable allocation has failed, the output may be wrong!
retval_F51DC __gostk os__ptr_fileWithoutReadFrom_Write(os_fileWithoutReadFrom_0 *f, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  os_File_0 ***v4; // r1
  os_File_0 *v5; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(os_File_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 **)*v4 )
    {
      *v4 = &v5;
    }
  }

  return os__ptr_File_Write(f->File, b);
}
