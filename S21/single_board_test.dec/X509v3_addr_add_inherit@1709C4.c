int __fastcall X509v3_addr_add_inherit(int *a1, __int16 a2, _DWORD *a3)
{
  int *IPAddressFamily; // r0
  int *v4; // r5
  _DWORD *v5; // r4
  int v7; // r0

  IPAddressFamily = make_IPAddressFamily(a1, a2, a3);
  if ( !IPAddressFamily )
  {
    return 0;
  }

  v4 = IPAddressFamily;
  v5 = (_DWORD *)IPAddressFamily[1];
  if ( !v5 )
  {
    return 0;
  }

  if ( *v5 == 1 )
  {
    if ( v5[1] )
    {
      return 0;
    }
  }

  else if ( *v5 )
  {
    if ( v5[1] )
    {
LABEL_x9E6:
      *v5 = 0;
      return 1;
    }
  }

  else if ( v5[1] )
  {
    return 1;
  }

  v7 = ASN1_NULL_new();
  v5[1] = v7;
  if ( v7 )
  {
    v5 = (_DWORD *)v4[1];
    goto LABEL_x9E6;
  }

  return 0;
}
