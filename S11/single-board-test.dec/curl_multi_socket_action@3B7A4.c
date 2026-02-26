int __fastcall curl_multi_socket_action(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r4

  v5 = multi_socket((int)a1, 0, a2, a3, a4);
  if ( v5 <= 0 )
  {
    update_timer(a1);
  }

  return v5;
}
