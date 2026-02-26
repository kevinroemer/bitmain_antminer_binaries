int __fastcall RECORD_LAYER_reset_read_sequence(int result)
{
  *(_DWORD *)(result + 2256) = 0;
  *(_DWORD *)(result + 2260) = 0;
  return result;
}
