int __fastcall Curl_verboseconnect(int a1)
{
  int result; // r0
  const char *v3; // r2

  result = *(_DWORD *)a1;
  if ( *(_BYTE *)(result + 784) )
  {
    if ( *(_BYTE *)(a1 + 495) )
    {
      v3 = *(const char **)(a1 + 172);
    }
    else
    {
      v3 = *(const char **)(a1 + 156);
    }

    return Curl_infof(
             result,
             "Connected to %s (%s) port %ld (#%ld)\n",
             v3,
             (const char *)(a1 + 88),
             *(_DWORD *)(a1 + 176),
             *(_DWORD *)(a1 + 68));
  }

  return result;
}
