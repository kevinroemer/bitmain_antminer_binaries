bool __fastcall Curl_sendpipe_head(int a1, int a2)
{
  _DWORD **v2; // r3

  v2 = *(_DWORD ***)(a2 + 600);
  if ( !v2 )
  {
    return 0;
  }

  if ( *v2 )
  {
    return a1 == **v2;
  }

  return 0;
}
