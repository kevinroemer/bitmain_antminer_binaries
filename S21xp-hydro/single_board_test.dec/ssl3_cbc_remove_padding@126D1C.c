int __fastcall ssl3_cbc_remove_padding(int a1, int *a2, int a3, int a4)
{
  unsigned int v4; // r3
  unsigned int v5; // r4
  int result; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r0
  int v10; // r5
  int v11; // r6

  v4 = a4 + 1;
  v5 = a2[1];
  if ( v4 > v5 )
  {
    return 0;
  }

  v7 = *(unsigned __int8 *)(a2[3] + v5 - 1);
  v8 = v7 + 1;
  v9 = ~((a3 ^ ((a3 - (v7 + 1)) ^ (v7 + 1) | (v7 + 1) ^ a3)) >> 31)
     & ~((int)(((v5 - (v4 + v7)) ^ (v4 + v7) | (v4 + v7) ^ v5) ^ v5) >> 31);
  v10 = v8 & v9;
  if ( v9 )
  {
    result = 1;
  }
  else
  {
    result = -1;
  }

  v11 = *a2 | (v10 << 8);
  a2[1] = v5 - v10;
  *a2 = v11;
  return result;
}
