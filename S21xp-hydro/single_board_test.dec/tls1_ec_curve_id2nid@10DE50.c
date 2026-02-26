int __fastcall tls1_ec_curve_id2nid(int a1)
{
  unsigned int v1; // r0

  v1 = a1 - 1;
  if ( v1 > 27 )
  {
    return 0;
  }
  else
  {
    return CSWTCH_132[v1 + 25];
  }
}
