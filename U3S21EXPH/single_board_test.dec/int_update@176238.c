bool __fastcall int_update(int a1)
{
  return CMAC_Update(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 20)) != 0;
}
