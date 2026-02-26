int __fastcall Curl_protocol_connecting(int a1, _BYTE *a2)
{
  int (*v2)(void); // r3

  if ( a1 && (v2 = *(int (**)(void))(*(_DWORD *)(a1 + 536) + 24)) != nullptr )
  {
    *a2 = 0;
    return v2();
  }
  else
  {
    *a2 = 1;
    return 0;
  }
}
