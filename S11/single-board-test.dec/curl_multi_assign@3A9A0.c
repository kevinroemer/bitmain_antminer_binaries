int __fastcall curl_multi_assign(int a1, int a2, int a3)
{
  int v4; // r0

  v4 = sh_getentry(a1 + 72, a2);
  if ( !v4 )
  {
    return 5;
  }

  *(_DWORD *)(v4 + 12) = a3;
  return 0;
}
