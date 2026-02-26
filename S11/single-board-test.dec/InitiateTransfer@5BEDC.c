int __fastcall InitiateTransfer(int a1)
{
  int v2; // r5
  int *v3; // r6
  int result; // r0

  v2 = *(_DWORD *)a1;
  v3 = *(int **)(*(_DWORD *)a1 + 332);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    if ( *(_DWORD *)(a1 + 1068) != 33 )
    {
LABEL_xEF6:
      Curl_setup_transfer((int *)a1, (int *)1, *(_QWORD *)(a1 + 1072), 0, *v3, (int *)4294967295, 0);

LABEL_xF16:
      result = 0;
      *(_DWORD *)(a1 + 1064) = 0;
      *(_BYTE *)(a1 + 976) = 1;
      return result;
    }

LABEL_xF44:
    *(_QWORD *)*v3 = 0;
    Curl_pgrsSetUploadSize(v2, *(_QWORD *)(v2 + 34480));
    Curl_setup_transfer((int *)a1, (int *)4294967295, -1, 0, 0, (int *)1, *v3);
    goto LABEL_xF16;
  }

  Curl_infof(*(_DWORD *)a1, "Doing the SSL/TLS handshake on the data stream\n");
  result = Curl_ssl_connect((_DWORD *)a1, 1);
  if ( !result )
  {
    if ( *(_DWORD *)(a1 + 1068) != 33 )
    {
      goto LABEL_xEF6;
    }

    goto LABEL_xF44;
  }

  return result;
}
