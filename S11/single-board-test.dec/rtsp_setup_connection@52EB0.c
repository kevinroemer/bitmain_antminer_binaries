int __fastcall rtsp_setup_connection(int *a1)
{
  int v1; // r4
  void *v2; // r0

  v1 = *a1;
  v2 = Curl_ccalloc(1u, 104u);
  *(_DWORD *)(v1 + 332) = v2;
  if ( v2 )
  {
    return 0;
  }
  else
  {
    return 27;
  }
}
