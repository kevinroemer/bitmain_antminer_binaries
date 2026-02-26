// encoding/base64.CorruptInputError.Error
string __gostk encoding_base64_CorruptInputError_Error(__int64 e)
{
  int v1; // r10
  int v2; // r1
  int64 i_4; // [sp+8h] [bp-18h]
  string v4; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = strconv_FormatInt(e, 10);
  LODWORD(i_4) = "illegal base64 data at input byte ";
  HIDWORD(i_4) = 34;
  return runtime_concatstring2(nullptr, (string)i_4, v4);
}
