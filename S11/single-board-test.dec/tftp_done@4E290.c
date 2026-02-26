int __fastcall tftp_done(int *a1)
{
  int v1; // r4

  v1 = a1[240];
  if ( Curl_pgrsDone(a1) )
  {
    return 42;
  }

  if ( v1 )
  {
    return tftp_translate_code(*(_DWORD *)(v1 + 8));
  }

  return 0;
}
