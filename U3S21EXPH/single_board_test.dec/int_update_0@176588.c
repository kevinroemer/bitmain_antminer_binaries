bool __fastcall int_update_0(int a1, int a2, int a3)
{
  return HMAC_Update((_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 20) + 20), a2, a3) != 0;
}
