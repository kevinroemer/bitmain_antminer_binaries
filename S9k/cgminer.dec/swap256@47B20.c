void __cdecl swap256(void *dest_p, const void *src_p)
{
  *(_DWORD *)dest_p = *((_DWORD *)src_p + 7);
  *((_DWORD *)dest_p + 1) = *((_DWORD *)src_p + 6);
  *((_DWORD *)dest_p + 2) = *((_DWORD *)src_p + 5);
  *((_DWORD *)dest_p + 3) = *((_DWORD *)src_p + 4);
  *((_DWORD *)dest_p + 4) = *((_DWORD *)src_p + 3);
  *((_DWORD *)dest_p + 5) = *((_DWORD *)src_p + 2);
  *((_DWORD *)dest_p + 6) = *((_DWORD *)src_p + 1);
  *((_DWORD *)dest_p + 7) = *(_DWORD *)src_p;
}
