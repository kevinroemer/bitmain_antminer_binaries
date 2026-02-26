int __fastcall get_asic_nonce_num(int chain, int asic, int timeslice)
{
  int v3; // r4
  int result; // r0
  int v5; // r1
  int v6; // r3
  int v7; // r4
  int v8; // r2

  if ( timeslice <= 0 )
  {
    return 0;
  }

  v3 = 3840 * chain;
  result = 0;
  v5 = v3 + 60 * asic;
  v6 = nonce_times % 60 - 1;
  v7 = v6 - timeslice;
  do
  {
    v8 = v6 + (v6 < 0 ? 60 : 0);
    --v6;
    result += LODWORD(nonce_num[0][0][v5 + v8]);
  }
  while ( v6 != v7 );

  return result;
}
