int __fastcall Curl_FormInit(_DWORD *a1, int a2)
{
  if ( !a2 )
  {
    return 1;
  }

  *a1 = a2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  return 0;
}
