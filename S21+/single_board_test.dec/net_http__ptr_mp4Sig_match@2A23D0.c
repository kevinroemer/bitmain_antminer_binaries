// net/http.(*mp4Sig).match
string __gostk net_http__ptr_mp4Sig_match(net_http_mp4Sig *_p0, _slice_uint8 data, int firstNonWS)
{
  int v3; // r10
  int v4; // r1
  net_http_mp4Sig ***v5; // r1
  int v6; // [sp+4h] [bp-18h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_http_mp4Sig ****)(v3 + 16);
  if ( v5 )
  {
    if ( &_p0 == *v5 )
    {
      *v5 = (net_http_mp4Sig **)&v6;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  return (string)net_http_mp4Sig_match((unsigned int *)data.array, data.len, data.cap, firstNonWS);
}
