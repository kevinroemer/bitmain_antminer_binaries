int __fastcall X509_PURPOSE_get_by_sname(const char *a1)
{
  char *v2; // r5
  int v3; // r4
  int v4; // r0

  v2 = (char *)&xstandard;
  v3 = 0;
  while ( xptable )
  {
    if ( v3 >= sk_num(xptable) + 9 )
    {
      return -1;
    }

LABEL_x366:
    if ( v3 < 0 )
    {
      v4 = 0;
    }

    else if ( v3 > 8 )
    {
      v4 = sk_value((_DWORD *)xptable, v3 - 9);
    }
    else
    {
      v4 = (int)v2;
    }

    v2 += 28;
    if ( !sub_4B648(*(const char **)(v4 + 20), a1) )
    {
      return v3;
    }

    ++v3;
  }

  if ( v3 < 9 )
  {
    goto LABEL_x366;
  }

  return -1;
}
