int __fastcall tftp_connect_for_rx(int a1, int a2)
{
  int result; // r0

  Curl_infof(**(_DWORD **)(a1 + 16), "%s\n", "Connected for receive");
  *(_DWORD *)a1 = 1;
  result = tftp_set_timeouts(a1);
  if ( !result )
  {
    return tftp_rx(a1, a2);
  }

  return result;
}
