int __fastcall OPENSSL_DIR_end(DIR ***a1)
{
  int v2; // r5
  int v3; // r3
  int *v4; // r0

  if ( !a1 || !*a1 )
  {
    goto LABEL_x8FC;
  }

  v2 = closedir(**a1);
  free(*a1);
  if ( v2 != -1 )
  {
    v3 = 1;
    if ( !v2 )
    {
      return v3;
    }

LABEL_x8FC:
    v4 = _errno_location();
    v3 = 0;
    *v4 = 22;
    return v3;
  }

  return 0;
}
