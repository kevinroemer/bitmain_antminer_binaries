int __fastcall CMS_RecipientInfo_set0_password(_DWORD *a1, const char *a2, size_t a3)
{
  char v3; // r3
  int v4; // r4

  if ( *a1 == 3 )
  {
    v3 = (char)a2;
    v4 = a1[1];
    if ( a2 )
    {
      v3 = 1;
    }

    *(_DWORD *)(v4 + 16) = a2;
    if ( (*(_DWORD *)&v3 & (a3 >> 31)) != 0 )
    {
      a3 = sub_4B2A4(a2);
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
