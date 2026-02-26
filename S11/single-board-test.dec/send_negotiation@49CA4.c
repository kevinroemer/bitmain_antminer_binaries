int __fastcall send_negotiation(int *a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r8
  int *v9; // r0
  _BYTE buf[4]; // [sp+4h] [bp-4h] BYREF

  v6 = a1[85];
  buf[1] = a2;
  buf[2] = a3;
  v7 = *a1;
  buf[0] = -1;
  if ( send(v6, buf, 3u, 16384) < 0 )
  {
    v9 = _errno_location();
    Curl_failf(v7, "Sending data failed (%d)", *v9);
  }

  return printoption(*a1, "SENT", a2, a3);
}
