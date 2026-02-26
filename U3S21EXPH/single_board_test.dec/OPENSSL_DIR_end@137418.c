int __fastcall OPENSSL_DIR_end(DIR ***a1)
{
  int v2; // r5
  int v3; // r3
  int *v4; // r0

  if ( !a1 || !*a1 )
  {
    goto LABEL_x3C;
  }

  v2 = sub_4B414(**a1);
  free(*a1);
  if ( v2 != -1 )
  {
    v3 = 1;
    if ( !v2 )
    {
      return v3;
    }

LABEL_x3C:
    v4 = sub_4B660();
    v3 = 0;
    *v4 = 22;
    return v3;
  }

  return 0;
}
