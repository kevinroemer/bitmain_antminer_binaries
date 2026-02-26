int __fastcall curl_multi_socket_all(_DWORD *a1, _DWORD *a2)
{
  int v3; // r4

  v3 = multi_socket((int)a1, 1, -1, 0, a2);
  if ( v3 <= 0 )
  {
    update_timer(a1);
  }

  return v3;
}
