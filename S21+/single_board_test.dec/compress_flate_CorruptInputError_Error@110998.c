// compress/flate.CorruptInputError.Error
string __gostk compress_flate_CorruptInputError_Error(__int64 e)
{
  int v1; // r10
  int v2; // r1
  int64 i_4; // [sp+8h] [bp-18h]
  string v4; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = strconv_FormatInt(e, 10);
  LODWORD(i_4) = "flate: corrupt input before offset ";
  HIDWORD(i_4) = 35;
  return runtime_concatstring2(nullptr, (string)i_4, v4);
}
