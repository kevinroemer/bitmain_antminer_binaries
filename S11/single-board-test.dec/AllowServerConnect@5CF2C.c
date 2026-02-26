int __fastcall AllowServerConnect(_DWORD **a1, _BYTE *a2)
{
  _DWORD *v2; // r4
  int v5; // r6
  int v6; // r1

  v2 = *a1;
  *a2 = 0;
  Curl_infof((int)v2, "Preparing for accepting server on data port\n");
  Curl_pgrsTime((int)v2, 9);
  if ( ftp_timeleft_accept(v2) < 0 )
  {
    Curl_failf((int)v2, "Accept timeout occurred while waiting server connect");
    return 12;
  }
  else
  {
    v5 = ReceivedServerConnect((int)a1, a2);
    if ( v5 )
    {
      return v5;
    }

    if ( !*a2 )
    {
      v6 = v2[130];
      if ( v6 <= 0 )
      {
        v6 = 60000;
      }

      Curl_expire(v2, v6);
      return v5;
    }

    v5 = AcceptServerConnect((int)a1);
    if ( v5 )
    {
      return v5;
    }

    return InitiateTransfer((int)a1);
  }
}
