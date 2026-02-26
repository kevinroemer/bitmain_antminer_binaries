int __fastcall imap_perform_list(_DWORD *a1)
{
  _DWORD *v2; // r3
  int v3; // r4
  char *v5; // r0
  char *v6; // r6

  v2 = *(_DWORD **)(*a1 + 332);
  if ( v2[7] )
  {
    v2[8];
    v3 = imap_sendf((int)a1, "%s%s");
    if ( !v3 )
    {
LABEL_xC7E:
      a1[254] = 7;
    }
  }
  else
  {
    v5 = (char *)v2[1];
    if ( v5 )
    {
      v6 = imap_atom(v5, 1);
    }
    else
    {
      v6 = Curl_cstrdup(&ptr);
    }

    v3 = 27;
    if ( v6 )
    {
      v3 = imap_sendf((int)a1, "LIST \"%s\" *", v6);
      Curl_cfree(v6);
      if ( !v3 )
      {
        goto LABEL_xC7E;
      }
    }
  }

  return v3;
}
