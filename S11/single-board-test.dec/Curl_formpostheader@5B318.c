int __fastcall Curl_formpostheader(_DWORD **a1, _DWORD *a2)
{
  _DWORD *v2; // r3
  _DWORD *v4; // r4
  int result; // r0

  v2 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  v4 = (_DWORD *)*v2;
  result = v2[2];
  *a2 = v2[3];
  *a1 = v4;
  return result;
}
