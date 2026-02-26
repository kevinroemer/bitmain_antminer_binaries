int __fastcall DTLS_RECORD_LAYER_set_write_sequence(int result, _DWORD *a2)
{
  int v2; // r3

  v2 = a2[1];
  *(_DWORD *)(result + 2264) = *a2;
  *(_DWORD *)(result + 2268) = v2;
  return result;
}
