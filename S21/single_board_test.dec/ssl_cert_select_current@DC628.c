int __fastcall ssl_cert_select_current(_DWORD *a1, int a2)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r3
  _DWORD *v6; // r7

  if ( !a2 )
  {
    return 0;
  }

  v2 = a1 + 5;
  if ( a2 == a1[5] && a1[6] )
  {
    v3 = a1 + 5;

LABEL_x6C2:
    *a1 = v3;
    return 1;
  }

  v3 = a1 + 10;
  if ( a2 == a1[10] )
  {
    if ( a1[11] )
    {
      goto LABEL_x6C2;
    }

    v3 = a1 + 15;
    if ( a2 != a1[15] )
    {
LABEL_x64E:
      v3 = a1 + 20;
      if ( a2 != a1[20] )
      {
        goto LABEL_x658;
      }

      goto LABEL_x6E8;
    }
  }
  else
  {
    v3 = a1 + 15;
    if ( a2 != a1[15] )
    {
      goto LABEL_x64E;
    }
  }

  if ( a1[16] )
  {
    goto LABEL_x6C2;
  }

  v3 = a1 + 20;
  if ( a2 != a1[20] )
  {
LABEL_x658:
    v3 = a1 + 25;
    if ( a2 != a1[25] )
    {
      goto LABEL_x662;
    }

    goto LABEL_x6F8;
  }

LABEL_x6E8:
  if ( a1[21] )
  {
    goto LABEL_x6C2;
  }

  v3 = a1 + 25;
  if ( a2 != a1[25] )
  {
LABEL_x662:
    v3 = a1 + 30;
    if ( a2 != a1[30] )
    {
      goto LABEL_x66C;
    }

    goto LABEL_x708;
  }

LABEL_x6F8:
  if ( a1[26] )
  {
    goto LABEL_x6C2;
  }

  v3 = a1 + 30;
  if ( a2 != a1[30] )
  {
LABEL_x66C:
    v3 = a1 + 35;
    if ( a2 != a1[35] )
    {
      goto LABEL_x678;
    }

    goto LABEL_x71A;
  }

LABEL_x708:
  if ( a1[31] )
  {
    goto LABEL_x6C2;
  }

  v3 = a1 + 35;
  if ( a2 != a1[35] )
  {
LABEL_x678:
    v3 = a1 + 40;
    if ( a2 != a1[40] )
    {
      goto LABEL_x684;
    }

LABEL_x72E:
    if ( a1[41] )
    {
      goto LABEL_x6C2;
    }

    v3 = a1 + 45;
    if ( a2 != a1[45] )
    {
      goto LABEL_x690;
    }

    goto LABEL_x742;
  }

LABEL_x71A:
  if ( a1[36] )
  {
    goto LABEL_x6C2;
  }

  v3 = a1 + 40;
  if ( a2 == a1[40] )
  {
    goto LABEL_x72E;
  }

LABEL_x684:
  v3 = a1 + 45;
  if ( a2 == a1[45] )
  {
LABEL_x742:
    if ( a1[46] )
    {
      goto LABEL_x6C2;
    }
  }

LABEL_x690:
  v6 = a1 + 50;
  while ( !v2[1] || !*v2 || X509_cmp(*v2, a2) )
  {
    v2 += 5;
    if ( v2 == v6 )
    {
      return 0;
    }
  }

  *a1 = v2;
  return 1;
}
