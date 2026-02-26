int __fastcall Curl_fnmatch(int a1, unsigned __int8 *a2, _BYTE *a3)
{
  bool v3; // zf

  v3 = a2 == nullptr;
  if ( a2 )
  {
    v3 = a3 == nullptr;
  }

  if ( v3 )
  {
    return 2;
  }
  else
  {
    return loop(a2, a3);
  }
}
