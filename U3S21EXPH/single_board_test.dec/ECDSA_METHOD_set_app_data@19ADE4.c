int __fastcall ECDSA_METHOD_set_app_data(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
