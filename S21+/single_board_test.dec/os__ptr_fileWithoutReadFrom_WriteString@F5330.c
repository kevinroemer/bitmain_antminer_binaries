// os.(*fileWithoutReadFrom).WriteString
// local variable allocation has failed, the output may be wrong!
retval_F5330 __gostk os__ptr_fileWithoutReadFrom_WriteString(os_fileWithoutReadFrom_0 *f, string s)
{
  int v2; // r10
  int v3; // r1
  uintptr **v4; // r1
  uint8 *str; // r1
  uintptr a; // [sp+4h] [bp-20h] BYREF
  _slice_uint8 b; // [sp+8h] [bp-1Ch]
  os_File_0 *File; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(uintptr ***)(v2 + 16);
  if ( v4 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 **)*v4 )
    {
      *v4 = &a;
    }
  }

  File = f->File;
  *(retval_12650 *)&b.len = runtime_internal_math_MulUintptr(1u, s.len);
  if ( LOBYTE(b.cap) )
  {
    str = s.str;

LABEL_x3C8:
    if ( str )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  str = s.str;
  if ( b.len > (unsigned int)-(int)s.str )
  {
    goto LABEL_x3C8;
  }

  b.array = s.str;
  b.len = s.len;
  b.cap = s.len;
  return os__ptr_File_Write(File, b);
}
