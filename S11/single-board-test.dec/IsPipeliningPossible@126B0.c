int __fastcall IsPipeliningPossible(_DWORD *a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(*(_DWORD *)(a2 + 536) + 60) & 3;
  if ( result )
  {
    if ( !Curl_pipeline_wanted(a1[16], 1) || a1[159] == 1 || (result = a1[158] & 0xFFFFFFFB, result != 1) )
    {
      result = Curl_pipeline_wanted(a1[16], 2);
      if ( result )
      {
        return a1[159] > 2;
      }
    }
  }

  return result;
}
