int __fastcall Curl_fileinfo_dtor(int a1, int a2)
{
  void (*v3)(void *); // r3
  int result; // r0

  if ( a2 )
  {
    Curl_cfree(*(void **)(a2 + 60));
    v3 = Curl_cfree;
    *(_DWORD *)(a2 + 60) = 0;
    return ((int (__fastcall *)(int))v3)(a2);
  }

  return result;
}
