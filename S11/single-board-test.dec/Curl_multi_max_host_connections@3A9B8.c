int __fastcall Curl_multi_max_host_connections(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 152);
  }

  return result;
}
