int __fastcall ftp_state_retr(int *a1, __int64 a2)
{
  int v4; // r6
  int v5; // r8
  __int64 v6; // r0
  __int64 v7; // r4
  bool v8; // zf
  __int64 v9; // r0
  int result; // r0

  v4 = *a1;
  v5 = *(_DWORD *)(*a1 + 332);
  v6 = *(_QWORD *)(*a1 + 736);
  if ( v6 && v6 < a2 )
  {
    Curl_failf(v4, "Maximum file size exceeded");
    return 63;
  }

  *(_QWORD *)(v5 + 16) = a2;
  v7 = *(_QWORD *)(v4 + 34456);
  if ( v7 )
  {
    v8 = HIDWORD(a2) == -1;
    if ( HIDWORD(a2) == -1 )
    {
      v8 = (_DWORD)a2 == -1;
    }

    if ( v8 )
    {
      Curl_infof(v4, "ftp server doesn't support SIZE\n");
      v9 = *(_QWORD *)(v5 + 16);
    }
    else
    {
      if ( v7 >= 0 )
      {
        if ( a2 >= v7 )
        {
          v9 = a2 - v7;
          *(_QWORD *)(v5 + 16) = a2 - v7;
          goto LABEL_x5EC;
        }

LABEL_x626:
        Curl_failf(v4, "Offset (%lld) was beyond file size (%lld)", v7, a2);
        return 36;
      }

      LODWORD(v9) = -(int)v7;
      HIDWORD(v9) = HIDWORD(v7) - (2 * HIDWORD(v7) + ((_DWORD)v7 != 0));
      if ( a2 < __SPAIR64__(HIDWORD(v9), -(int)v7) )
      {
        goto LABEL_x626;
      }

      *(_QWORD *)(v5 + 16) = v9;
      *(_QWORD *)(v4 + 34456) = a2 + v7;
    }

LABEL_x5EC:
    if ( v9 )
    {
      Curl_infof(v4, "Instructs server to resume from offset %lld\n", *(_QWORD *)(v4 + 34456));
      result = Curl_pp_sendf(a1 + 240, "REST %lld", *(_QWORD *)(v4 + 34456));
      if ( !result )
      {
        a1[266] = 27;
      }
    }
    else
    {
      Curl_setup_transfer(a1, (int *)4294967295, -1, 0, 0, (int *)4294967295, 0);
      Curl_infof(v4, "File already completely downloaded\n");
      *(_DWORD *)(v5 + 12) = 2;
      a1[266] = 0;
      return 0;
    }

    return result;
  }

  result = Curl_pp_sendf(a1 + 240, "RETR %s", (const char *)a1[258]);
  if ( !result )
  {
    a1[266] = 32;
  }

  return result;
}
