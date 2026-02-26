// os.fileWithoutReadFrom.WriteString
// local variable allocation has failed, the output may be wrong!
retval_F5264 __gostk os_fileWithoutReadFrom_WriteString(os_fileWithoutReadFrom_0 f, string s)
{
  int v2; // r10
  int v3; // r1
  uintptr **v4; // r1
  uint8 *str; // r1
  uintptr a; // [sp+4h] [bp-1Ch] BYREF
  _slice_uint8 b; // [sp+8h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(uintptr ***)(v2 + 16);
  if ( v4 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 *)*v4 )
    {
      *v4 = &a;
    }
  }

  *(retval_12650 *)&b.len = runtime_internal_math_MulUintptr(1u, s.len);
  if ( LOBYTE(b.cap) )
  {
    str = s.str;

LABEL_x2F0:
    if ( str )
    {
      runtime_panicunsafeslicelen();
    }

    runtime_panicunsafeslicenilptr();
  }

  str = s.str;
  if ( b.len > (unsigned int)-(int)s.str )
  {
    goto LABEL_x2F0;
  }

  b.array = s.str;
  b.len = s.len;
  b.cap = s.len;
  return os__ptr_File_Write(f.File, b);
}
