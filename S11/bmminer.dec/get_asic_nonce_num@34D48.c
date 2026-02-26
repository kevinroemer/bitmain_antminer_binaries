int __fastcall get_asic_nonce_num(int a1, int a2, int a3)
{
  int v3; // r4
  int result; // r0
  int v5; // r4
  int v6; // r3
  int v7; // r2
  int v8; // r1

  if ( a3 <= 0 )
  {
    return 0;
  }

  v3 = 7680 * a1;
  result = 0;
  v5 = v3 + 60 * a2;
  v6 = nonce_times % 60 - 1;
  v7 = v6 - a3;
  do
  {
    v8 = v6 + (v6 < 0 ? 60 : 0);
    --v6;
    result += nonce_num[2 * v8 + 2 * v5];
  }
  while ( v6 != v7 );

  return result;
}
