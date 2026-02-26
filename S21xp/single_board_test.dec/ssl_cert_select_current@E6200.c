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

LABEL_x29A:
    *a1 = v3;
    return 1;
  }

  v3 = a1 + 10;
  if ( a2 == a1[10] )
  {
    if ( a1[11] )
    {
      goto LABEL_x29A;
    }

    v3 = a1 + 15;
    if ( a2 != a1[15] )
    {
LABEL_x226:
      v3 = a1 + 20;
      if ( a2 != a1[20] )
      {
        goto LABEL_x230;
      }

      goto LABEL_x2C0;
    }
  }
  else
  {
    v3 = a1 + 15;
    if ( a2 != a1[15] )
    {
      goto LABEL_x226;
    }
  }

  if ( a1[16] )
  {
    goto LABEL_x29A;
  }

  v3 = a1 + 20;
  if ( a2 != a1[20] )
  {
LABEL_x230:
    v3 = a1 + 25;
    if ( a2 != a1[25] )
    {
      goto LABEL_x23A;
    }

    goto LABEL_x2D0;
  }

LABEL_x2C0:
  if ( a1[21] )
  {
    goto LABEL_x29A;
  }

  v3 = a1 + 25;
  if ( a2 != a1[25] )
  {
LABEL_x23A:
    v3 = a1 + 30;
    if ( a2 != a1[30] )
    {
      goto LABEL_x244;
    }

    goto LABEL_x2E0;
  }

LABEL_x2D0:
  if ( a1[26] )
  {
    goto LABEL_x29A;
  }

  v3 = a1 + 30;
  if ( a2 != a1[30] )
  {
LABEL_x244:
    v3 = a1 + 35;
    if ( a2 != a1[35] )
    {
      goto LABEL_x250;
    }

    goto LABEL_x2F2;
  }

LABEL_x2E0:
  if ( a1[31] )
  {
    goto LABEL_x29A;
  }

  v3 = a1 + 35;
  if ( a2 != a1[35] )
  {
LABEL_x250:
    v3 = a1 + 40;
    if ( a2 != a1[40] )
    {
      goto LABEL_x25C;
    }

LABEL_x306:
    if ( a1[41] )
    {
      goto LABEL_x29A;
    }

    v3 = a1 + 45;
    if ( a2 != a1[45] )
    {
      goto LABEL_x268;
    }

    goto LABEL_x31A;
  }

LABEL_x2F2:
  if ( a1[36] )
  {
    goto LABEL_x29A;
  }

  v3 = a1 + 40;
  if ( a2 == a1[40] )
  {
    goto LABEL_x306;
  }

LABEL_x25C:
  v3 = a1 + 45;
  if ( a2 == a1[45] )
  {
LABEL_x31A:
    if ( a1[46] )
    {
      goto LABEL_x29A;
    }
  }

LABEL_x268:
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
