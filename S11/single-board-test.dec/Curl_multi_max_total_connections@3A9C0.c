int __fastcall Curl_multi_max_total_connections(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 156);
  }

  return result;
}
