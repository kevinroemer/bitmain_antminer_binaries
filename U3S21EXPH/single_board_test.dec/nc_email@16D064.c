int __fastcall nc_email(_DWORD *a1, _DWORD *a2)
{
  const char *v3; // r4
  const char *v5; // r7
  char *v6; // r5
  char *v7; // r0
  char *v8; // r6
  int result; // r0

  v3 = (const char *)a2[2];
  v5 = (const char *)a1[2];
  v6 = strchr(v3, 64);
  v7 = strchr(v5, 64);
  v8 = v7;
  if ( !v7 )
  {
    return 53;
  }

  if ( v6 )
  {
    if ( v6 != v3 && (v6 - v3 != v7 - v5 || sub_4B5A4(v3, v5, v6 - v3)) )
    {
      return 47;
    }

    v3 = v6 + 1;
    goto LABEL_xAE;
  }

  if ( *v3 != 46 )
  {
LABEL_xAE:
    result = strcasecmp(v3, v8 + 1);
    if ( !result )
    {
      return result;
    }

    return 47;
  }

  if ( *a1 <= *a2 )
  {
    return 47;
  }

  if ( !strcasecmp(v3, &v5[*a1 - *a2]) )
  {
    return 0;
  }
  else
  {
    return 47;
  }
}
