bool __fastcall Curl_pp_moredata(_DWORD *a1)
{
  if ( a1[6] )
  {
    return 0;
  }

  if ( *a1 )
  {
    return a1[2] < a1[1];
  }

  return 0;
}
