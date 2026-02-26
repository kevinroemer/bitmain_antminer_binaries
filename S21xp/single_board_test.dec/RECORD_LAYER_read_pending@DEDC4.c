bool __fastcall RECORD_LAYER_read_pending(int a1)
{
  return *(_DWORD *)(a1 + 36) != 0;
}
