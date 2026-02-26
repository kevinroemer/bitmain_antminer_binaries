int __fastcall Curl_meets_timecondition(int a1, int a2)
{
  int v3; // r3

  if ( !a2 )
  {
    return 1;
  }

  v3 = *(_DWORD *)(a1 + 628);
  if ( !v3 )
  {
    return 1;
  }

  if ( *(_DWORD *)(a1 + 624) == 2 )
  {
    if ( a2 >= v3 )
    {
      Curl_infof(a1, "The requested document is not old enough\n");
      goto LABEL_x6E;
    }

    return 1;
  }

  if ( a2 > v3 )
  {
    return 1;
  }

  Curl_infof(a1, "The requested document is not new enough\n");

LABEL_x6E:
  *(_BYTE *)(a1 + 34564) = 1;
  return 0;
}
