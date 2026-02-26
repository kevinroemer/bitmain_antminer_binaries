int __fastcall Curl_num_addresses(int result)
{
  int v1; // r3

  v1 = result;
  if ( result )
  {
    result = 0;
    do
    {
      v1 = *(_DWORD *)(v1 + 28);
      ++result;
    }
    while ( v1 );
  }

  return result;
}
