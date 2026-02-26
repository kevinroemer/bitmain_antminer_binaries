int __fastcall Curl_reconnect_request(int *a1)
{
  int v2; // r6
  int result; // r0
  bool v4; // zf
  char v5; // [sp+2h] [bp-Ah] BYREF
  char v6; // [sp+3h] [bp-9h] BYREF
  int *v7; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)*a1;
  v7 = (int *)*a1;
  Curl_infof(v2, "Re-used connection seems dead, get a new one\n");
  *((_BYTE *)v7 + 493) = 1;
  result = Curl_done(&v7, 0, 0);
  v4 = result == 0;
  if ( result )
  {
    v4 = result == 55;
  }

  *a1 = 0;
  if ( v4 )
  {
    v6 = 1;
    result = Curl_connect(v2, a1, &v5, &v6);
    if ( !result )
    {
      if ( v5 )
      {
        return 6;
      }
    }
  }

  return result;
}
