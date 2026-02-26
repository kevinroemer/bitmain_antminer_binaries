int __fastcall Curl_share_unlock(int a1, char a2)
{
  _DWORD *v2; // r3
  void (*v3)(void); // r4
  int v4; // r2

  v2 = *(_DWORD **)(a1 + 72);
  if ( !v2 )
  {
    return 3;
  }

  if ( (*v2 & (1 << a2)) != 0 )
  {
    v3 = (void (*)(void))v2[3];
    if ( v3 )
    {
      v4 = v2[4];
      v3();
    }
  }

  return 0;
}
