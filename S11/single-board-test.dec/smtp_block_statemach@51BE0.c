int __fastcall smtp_block_statemach(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 1016);
  if ( result )
  {
    do
    {
      result = Curl_pp_statemach(a1 + 960, 1);
    }
    while ( *(_DWORD *)(a1 + 1016) && !result );
  }

  return result;
}
