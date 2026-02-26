// time.fileSizeError.Error
string __gostk time_fileSizeError_Error(time_fileSizeError f)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-20h]
  string a2; // [sp+18h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"time: file ";
  a0.len = 11;
  a2.str = (uint8 *)" is too large";
  a2.len = 13;
  return runtime_concatstring3(nullptr, a0, f, a2);
}
