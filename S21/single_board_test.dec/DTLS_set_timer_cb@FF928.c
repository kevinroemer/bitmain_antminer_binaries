int __fastcall DTLS_set_timer_cb(int result, int a2)
{
  *(_DWORD *)(*(_DWORD *)(result + 128) + 404) = a2;
  return result;
}
