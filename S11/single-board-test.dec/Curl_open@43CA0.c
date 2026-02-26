int __fastcall Curl_open(int *a1)
{
  int inited; // r5
  _DWORD *v3; // r0
  int v4; // r4
  void *v5; // r0

  inited = 27;
  v3 = Curl_ccalloc(1u, 34720u);
  v4 = (int)v3;
  if ( !v3 )
  {
    return inited;
  }

  v3[8679] = -1059136595;
  v5 = Curl_cmalloc(256u);
  *(_DWORD *)(v4 + 1428) = v5;
  if ( v5 )
  {
    inited = Curl_init_userdefined(v4 + 336);
    *(_DWORD *)(v4 + 1192) |= 16u;
    *(_DWORD *)(v4 + 1432) = 256;
    *(_DWORD *)(v4 + 1424) = 0;
    *(_DWORD *)(v4 + 1056) = 0;
    *(_DWORD *)(v4 + 34520) = 0;
    *(_DWORD *)(v4 + 34532) = 0;
    *(_QWORD *)(v4 + 34208) = -1;
    *(_DWORD *)(v4 + 1080) = 5;
    if ( !inited )
    {
      *a1 = v4;
      return inited;
    }

    v5 = *(void **)(v4 + 1428);
  }
  else
  {
    inited = 27;
  }

  Curl_cfree(v5);
  Curl_freeset(v4);
  Curl_cfree((void *)v4);
  return inited;
}
