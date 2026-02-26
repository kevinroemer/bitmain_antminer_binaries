// compress/flate.InternalError.Error
string __gostk compress_flate_InternalError_Error(compress_flate_InternalError e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"flate: internal error: ";
  a0.len = 23;
  return runtime_concatstring2(nullptr, a0, e);
}
