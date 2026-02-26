int __fastcall PKCS12_SAFEBAG_get0_p8inf(int *a1)
{
  if ( PKCS12_SAFEBAG_get_nid(a1) == (char *)150 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
