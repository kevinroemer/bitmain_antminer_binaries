int __fastcall smtp_perform_authentication(int a1)
{
  int result; // r0
  int v3; // r5
  int v4; // [sp+4h] [bp-8h] BYREF

  if ( *(_BYTE *)(a1 + 1054) && (v3 = a1 + 1028, Curl_sasl_can_authenticate(a1 + 1028, a1)) )
  {
    result = Curl_sasl_start(v3, a1, 0, &v4);
    if ( !result )
    {
      if ( v4 == 1 )
      {
        *(_DWORD *)(a1 + 1016) = 6;
      }
      else
      {
        Curl_infof(*(_DWORD *)a1, "No known authentication mechanisms supported!\n");
        return 67;
      }
    }
  }
  else
  {
    result = 0;
    *(_DWORD *)(a1 + 1016) = 0;
  }

  return result;
}
