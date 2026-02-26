int __fastcall cpy_asc(char a1, _DWORD *a2)
{
  *(_BYTE *)(*a2)++ = a1;
  return 1;
}
