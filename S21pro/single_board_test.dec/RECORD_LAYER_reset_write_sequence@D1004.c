int __fastcall RECORD_LAYER_reset_write_sequence(int result)
{
  *(_DWORD *)(result + 2264) = 0;
  *(_DWORD *)(result + 2268) = 0;
  return result;
}
