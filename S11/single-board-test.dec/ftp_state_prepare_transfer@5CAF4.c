int __fastcall ftp_state_prepare_transfer(_DWORD *a1)
{
  int v1; // r3
  const char *v3; // r2
  _DWORD *v4; // r0
  int result; // r0
  const char *v6; // r2
  _DWORD *v7; // r0

  v1 = *a1;
  if ( *(_DWORD *)(*(_DWORD *)(*a1 + 332) + 12) )
  {
    a1[266] = 13;
    return ftp_state_quote((int)a1, 1, 13u);
  }

  if ( *(_BYTE *)(v1 + 766) )
  {
    return ftp_state_use_port((int)a1, 0);
  }

  if ( !*(_BYTE *)(v1 + 790) )
  {
    return ftp_state_use_pasv((int)a1);
  }

  v3 = (const char *)a1[258];
  if ( v3 )
  {
    v4 = a1 + 240;
    if ( *(_BYTE *)(v1 + 777) )
    {
      result = Curl_pp_sendf(v4, "PRET STOR %s", v3);
      if ( result )
      {
        return result;
      }

LABEL_xB4C:
      a1[266] = 29;
      return 0;
    }

    result = Curl_pp_sendf(v4, "PRET RETR %s", v3);
    if ( !result )
    {
      goto LABEL_xB4C;
    }
  }
  else
  {
    v6 = *(const char **)(v1 + 848);
    v7 = a1 + 240;
    if ( !v6 )
    {
      v6 = "LIST";
      if ( *(_BYTE *)(v1 + 765) )
      {
        v6 = "NLST";
      }
    }

    result = Curl_pp_sendf(v7, "PRET %s", v6);
    if ( !result )
    {
      goto LABEL_xB4C;
    }
  }

  return result;
}
