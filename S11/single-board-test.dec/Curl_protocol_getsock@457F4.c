int __fastcall Curl_protocol_getsock(int a1)
{
  int (*v1)(void); // r3

  v1 = *(int (**)(void))(*(_DWORD *)(a1 + 536) + 32);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 0;
  }
}
