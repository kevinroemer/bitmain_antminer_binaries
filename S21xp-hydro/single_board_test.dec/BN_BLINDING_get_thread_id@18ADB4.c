int __fastcall BN_BLINDING_get_thread_id(int a1)
{
  return *(_DWORD *)(a1 + 16);
}
