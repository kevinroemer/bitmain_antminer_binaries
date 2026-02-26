// crypto/aes.KeySizeError.Error
string __gostk crypto_aes_KeySizeError_Error(int k)
{
  int v1; // r10
  int v2; // r1
  int64 i_4; // [sp+8h] [bp-18h]
  string v4; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = strconv_FormatInt(k, 10);
  LODWORD(i_4) = "crypto/aes: invalid key size ";
  HIDWORD(i_4) = 29;
  return runtime_concatstring2(nullptr, (string)i_4, v4);
}
