int __fastcall Curl_multi_add_perform(_DWORD *a1, int a2, int a3)
{
  int v5; // r4
  int v6; // r3

  v5 = curl_multi_add_handle(a1, a2);
  if ( !v5 )
  {
    Curl_init_do(a2, 0);
    mstate(a2, 14);
    v6 = *(_DWORD *)(a2 + 304);
    *(_DWORD *)(a2 + 8) = a3;
    *(_DWORD *)(a2 + 304) = v6 | 1;
  }

  return v5;
}
