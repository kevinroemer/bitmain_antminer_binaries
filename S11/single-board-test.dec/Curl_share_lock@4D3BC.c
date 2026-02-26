int __fastcall Curl_share_lock(int a1, char a2, int a3)
{
  _DWORD *v3; // r3
  void (__fastcall *v4)(int, char, int, _DWORD); // r4

  v3 = *(_DWORD **)(a1 + 72);
  if ( !v3 )
  {
    return 3;
  }

  if ( (*v3 & (1 << a2)) != 0 )
  {
    v4 = (void (__fastcall *)(int, char, int, _DWORD))v3[2];
    if ( v4 )
    {
      v4(a1, a2, a3, v3[4]);
    }
  }

  return 0;
}
