int __fastcall cb_leak_LHASH_DOALL_ARG(_DWORD *a1, int (__fastcall **a2)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))
{
  return (*a2)(a1[6], a1[2], a1[3], a1[1], *a1);
}
