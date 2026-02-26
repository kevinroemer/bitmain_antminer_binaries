int *__fastcall BN_swap(int *result, int *a2)
{
  int v2; // r12
  int v3; // r2
  int v4; // r3
  int v5; // r9
  int v6; // r7
  int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r4

  v2 = result[4] & 1;
  v3 = a2[4] & 2;
  v4 = a2[4] & 1 | result[4] & 2;
  v5 = *result;
  v6 = result[1];
  *result = *a2;
  v7 = result[2];
  v8 = result[3];
  result[1] = a2[1];
  v9 = a2[2];
  result[4] = v3 | v2;
  *a2 = v5;
  result[2] = v9;
  v10 = a2[3];
  a2[1] = v6;
  a2[2] = v7;
  result[3] = v10;
  a2[4] = v4;
  a2[3] = v8;
  return result;
}
