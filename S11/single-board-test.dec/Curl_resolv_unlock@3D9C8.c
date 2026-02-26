void __fastcall Curl_resolv_unlock(int a1, _DWORD *a2)
{
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      Curl_share_lock(a1, 3, 2);
    }

    freednsentry(a2);
    if ( *(_DWORD *)(a1 + 72) )
    {
      Curl_share_unlock(a1, 3);
    }
  }
  else
  {
    freednsentry(a2);
  }
}
