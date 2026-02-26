bool __fastcall Curl_pipeline_wanted(_BOOL4 result, int a2)
{
  if ( result )
  {
    return (a2 & *(_DWORD *)(result + 96)) != 0;
  }

  return result;
}
