int __fastcall ssl_cert_select_current(_DWORD *a1, int a2)
{
  int v4; // r0
  _DWORD *v5; // r5
  _DWORD *v6; // r4
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0

  if ( !a2 )
  {
    return 0;
  }

  v4 = a1[15];
  v5 = a1 + 15;
  if ( v4 != a2 || !a1[16] )
  {
    if ( a1[22] == a2 && a1[23] )
    {
      v6 = a1 + 22;
      goto LABEL_xA018;
    }

    if ( a1[29] == a2 && a1[30] )
    {
      v6 = a1 + 29;
      goto LABEL_xA018;
    }

    if ( a1[36] == a2 && a1[37] )
    {
      v6 = a1 + 36;
      goto LABEL_xA018;
    }

    if ( a1[43] == a2 && a1[44] )
    {
      v6 = a1 + 43;
      goto LABEL_xA018;
    }

    if ( a1[50] == a2 && a1[51] )
    {
      v6 = a1 + 50;
      goto LABEL_xA018;
    }

    if ( a1[57] == a2 && a1[58] )
    {
      v6 = a1 + 57;
      goto LABEL_xA018;
    }

    v6 = a1 + 64;
    if ( a1[64] == a2 && a1[65] )
    {
      goto LABEL_xA018;
    }

    if ( !a1[16] || !v4 || X509_cmp(v4, a2) )
    {
      if ( a1[23] && (v7 = a1[22]) != 0 && !X509_cmp(v7, a2) )
      {
        v5 = a1 + 22;
      }

      else if ( a1[30] && (v8 = a1[29]) != 0 && !X509_cmp(v8, a2) )
      {
        v5 = a1 + 29;
      }

      else if ( a1[37] && (v9 = a1[36]) != 0 && !X509_cmp(v9, a2) )
      {
        v5 = a1 + 36;
      }

      else if ( a1[44] && (v10 = a1[43]) != 0 && !X509_cmp(v10, a2) )
      {
        v5 = a1 + 43;
      }

      else if ( a1[51] && (v11 = a1[50]) != 0 && !X509_cmp(v11, a2) )
      {
        v5 = a1 + 50;
      }

      else if ( a1[58] && (v12 = a1[57]) != 0 && !X509_cmp(v12, a2) )
      {
        v5 = a1 + 57;
      }
      else
      {
        if ( !a1[65] )
        {
          return 0;
        }

        v13 = a1[64];
        if ( !v13 || X509_cmp(v13, a2) )
        {
          return 0;
        }

        v5 = a1 + 64;
      }
    }

    *a1 = v5;
    return 1;
  }

  v6 = a1 + 15;

LABEL_xA018:
  *a1 = v6;
  return 1;
}
