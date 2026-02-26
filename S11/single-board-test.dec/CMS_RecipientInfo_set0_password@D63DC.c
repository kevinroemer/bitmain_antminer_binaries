int __fastcall CMS_RecipientInfo_set0_password(_DWORD *a1, char *s, size_t a3)
{
  char v3; // r3
  int v4; // r4

  if ( *a1 == 3 )
  {
    v3 = (char)s;
    v4 = a1[1];
    if ( s )
    {
      v3 = 1;
    }

    *(_DWORD *)(v4 + 16) = s;
    if ( (*(_DWORD *)&v3 & (a3 >> 31)) != 0 )
    {
      a3 = strlen(s);
    }

    *(_DWORD *)(v4 + 20) = a3;
    return 1;
  }
  else
  {
    ERR_put_error(46, 168, 177, (int)"cms_pwri.c", 71);
    return 0;
  }
}
