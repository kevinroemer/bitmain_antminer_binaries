int __fastcall BN_BLINDING_set_thread_id(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
