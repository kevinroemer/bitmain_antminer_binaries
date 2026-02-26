int __fastcall file_setup_connection(int *a1)
{
  int v2; // r5
  void *v3; // r0
  int v4; // r3

  v2 = *a1;
  v3 = Curl_ccalloc(1u, 12u);
  v4 = *a1;
  *(_DWORD *)(v2 + 332) = v3;
  if ( *(_DWORD *)(v4 + 332) )
  {
    return 0;
  }
  else
  {
    return 27;
  }
}
