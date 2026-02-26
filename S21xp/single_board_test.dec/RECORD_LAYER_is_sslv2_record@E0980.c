bool __fastcall RECORD_LAYER_is_sslv2_record(int a1)
{
  return *(_DWORD *)(a1 + 680) == 2;
}
