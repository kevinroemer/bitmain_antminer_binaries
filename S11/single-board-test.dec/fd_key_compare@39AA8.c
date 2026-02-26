int __fastcall fd_key_compare(_DWORD *a1, int a2, _DWORD *a3)
{
  return *a1 - *a3 + (*a1 == *a3) + *a3 - *a1;
}
