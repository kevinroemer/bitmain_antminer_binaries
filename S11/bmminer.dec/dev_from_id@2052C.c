int __fastcall dev_from_id(int a1)
{
  return *(_DWORD *)(*(_DWORD *)(get_thread(a1) + 36) + 8);
}
