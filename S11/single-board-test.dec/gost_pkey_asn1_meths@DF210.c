int __fastcall gost_pkey_asn1_meths(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  if ( a2 )
  {
    switch ( a4 )
    {
      case 812:
        *a2 = ameth_GostR3410_94;
        return 1;

      case 815:
        *a2 = ameth_Gost28147_MAC;
        return 1;

      case 811:
        *a2 = ameth_GostR3410_2001;
        return 1;

      default:
        *a2 = 0;
        return 0;
    }
  }
  else
  {
    *a3 = &gost_pkey_meth_nids;
    return 3;
  }
}
