int __fastcall ASN1_GENERALIZEDTIME_print(int a1, int a2)
{
  if ( *(_DWORD *)(a2 + 4) == 24 )
  {
    return ASN1_TIME_print(a1, a2);
  }
  else
  {
    return 0;
  }
}
