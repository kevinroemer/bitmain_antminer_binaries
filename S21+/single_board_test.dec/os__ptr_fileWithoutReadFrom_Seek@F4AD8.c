// os.(*fileWithoutReadFrom).Seek
error_0 __gostk os__ptr_fileWithoutReadFrom_Seek(int64 ret, os_fileWithoutReadFrom_0 *f, int64 offset, int whence)
{
  int v4; // r10
  int v5; // r1
  int64 **v6; // r1
  int64 reta; // [sp+4h] [bp-20h] BYREF
  int64 offseta; // [sp+10h] [bp-14h]
  int v9; // [sp+18h] [bp-Ch]
  error_0 v10; // [sp+1Ch] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(int64 ***)(v4 + 16);
  if ( v6 )
  {
    if ( &ret == *v6 )
    {
      *v6 = &reta;
    }
  }

  LODWORD(reta) = *(_DWORD *)ret;
  HIDWORD(reta) = HIDWORD(ret);
  LODWORD(offseta) = offset;
  v10 = os__ptr_File_Seek(reta, (os_File_0 *)f, offseta, v9);
  HIDWORD(offset) = HIDWORD(offseta);
  whence = v9;
  return v10;
}
