bool __fastcall SSL_CTX_has_client_custom_ext(int a1, int a2)
{
  return custom_ext_find((unsigned __int16 **)(*(_DWORD *)(a1 + 192) + 240), 0, a2, nullptr) != nullptr;
}
