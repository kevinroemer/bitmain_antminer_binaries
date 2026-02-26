int __fastcall curl_multi_socket(_DWORD *a1, int a2, _DWORD *a3)
{
  int v4; // r4

  v4 = multi_socket((int)a1, 0, a2, 0, a3);
  if ( v4 <= 0 )
  {
    update_timer(a1);
  }

  return v4;
}
