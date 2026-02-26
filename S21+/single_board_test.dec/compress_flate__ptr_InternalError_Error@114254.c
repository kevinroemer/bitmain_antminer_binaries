// compress/flate.(*InternalError).Error
string __gostk compress_flate__ptr_InternalError_Error(compress_flate_InternalError *e)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  compress_flate_InternalError a1; // r0
  runtime_tmpBuf *buf; // [sp+4h] [bp-1Ch] BYREF
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (compress_flate_InternalError **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  a1 = *e;
  a0.str = (uint8 *)"flate: internal error: ";
  a0.len = 23;
  return runtime_concatstring2(nullptr, a0, a1);
}
