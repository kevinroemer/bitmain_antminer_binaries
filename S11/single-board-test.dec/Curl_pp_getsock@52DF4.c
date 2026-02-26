int __fastcall Curl_pp_getsock(int a1, _DWORD *a2, int a3)
{
  if ( !a3 )
  {
    return 0;
  }

  *a2 = *(_DWORD *)(*(_DWORD *)(a1 + 44) + 340);
  if ( *(_DWORD *)(a1 + 24) )
  {
    return 65536;
  }
  else
  {
    return 1;
  }
}
