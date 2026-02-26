int __fastcall Curl_getoff_all_pipelines(int a1, int a2)
{
  int v4; // r7
  int v5; // r6
  int result; // r0

  v4 = *(unsigned __int8 *)(a2 + 596);
  if ( *(_BYTE *)(a2 + 596) )
  {
    v4 = Curl_recvpipe_head(a1, a2);
  }

  v5 = *(unsigned __int8 *)(a2 + 597);
  if ( *(_BYTE *)(a2 + 597) )
  {
    v5 = Curl_sendpipe_head(a1, a2);
  }

  if ( Curl_removeHandleFromPipeline(a1, *(_DWORD ***)(a2 + 604)) )
  {
    if ( v4 )
    {
      Curl_pipeline_leave_read(a2);
    }
  }

  result = Curl_removeHandleFromPipeline(a1, *(_DWORD ***)(a2 + 600));
  if ( result )
  {
    if ( v5 )
    {
      return Curl_pipeline_leave_write(a2);
    }
  }

  return result;
}
