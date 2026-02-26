// time.(*fileSizeError).Error
string __gostk time__ptr_fileSizeError_Error(time_fileSizeError *f)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  time_fileSizeError a1; // r0
  runtime_tmpBuf *buf; // [sp+4h] [bp-24h] BYREF
  string a0; // [sp+8h] [bp-20h]
  string a2; // [sp+18h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &f == (time_fileSizeError **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !f )
  {
    runtime_panicwrap();
  }

  a1 = *f;
  a0.str = (uint8 *)"time: file ";
  a0.len = 11;
  a2.str = (uint8 *)" is too large";
  a2.len = 13;
  return runtime_concatstring3(nullptr, a0, a1, a2);
}
