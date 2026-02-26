int __fastcall int_cb_LHASH_DOALL_ARG(_DWORD *a1, int a2)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD))a2)(*a1, a1[1], a1[2], *(_DWORD *)(a2 + 4));
}
