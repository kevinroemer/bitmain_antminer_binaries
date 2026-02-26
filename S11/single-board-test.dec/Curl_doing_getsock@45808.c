int __fastcall Curl_doing_getsock(int a1)
{
  int (*v1)(void); // r3

  v1 = (int (*)(void))a1;
  if ( a1 && (v1 = *(int (**)(void))(*(_DWORD *)(a1 + 536) + 36)) != nullptr )
  {
    return v1();
  }
  else
  {
    return (int)v1;
  }
}
