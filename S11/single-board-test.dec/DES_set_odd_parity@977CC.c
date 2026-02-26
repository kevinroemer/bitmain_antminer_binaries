unsigned __int8 *__fastcall DES_set_odd_parity(unsigned __int8 *result)
{
  unsigned __int8 v1; // r7
  unsigned __int8 v2; // r6
  unsigned __int8 v3; // r5
  unsigned __int8 v4; // r4
  unsigned __int8 v5; // r1
  unsigned __int8 v6; // r2
  unsigned __int8 v7; // r3

  v1 = odd_parity[result[1]];
  v2 = odd_parity[result[2]];
  v3 = odd_parity[result[3]];
  v4 = odd_parity[result[4]];
  v5 = odd_parity[result[5]];
  v6 = odd_parity[result[6]];
  v7 = odd_parity[result[7]];
  *result = odd_parity[*result];
  result[1] = v1;
  result[2] = v2;
  result[3] = v3;
  result[4] = v4;
  result[5] = v5;
  result[6] = v6;
  result[7] = v7;
  return result;
}
