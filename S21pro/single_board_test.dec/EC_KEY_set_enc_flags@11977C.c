int __fastcall EC_KEY_set_enc_flags(int result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}
