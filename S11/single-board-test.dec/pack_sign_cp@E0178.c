int __fastcall pack_sign_cp(void ***a1, int a2, char *s, _DWORD *a4)
{
  int *v7; // r7
  int v8; // r0
  int v9; // r8
  int v10; // r8
  int *v11; // r7
  int v12; // r0
  int v13; // r8
  int v14; // r8
  char *v15; // r6

  *a4 = 2 * a2;
  memset(s, 0, 2 * a2);
  v7 = (int *)a1[1];
  v8 = BN_num_bits(v7);
  v9 = v8 + 14;
  if ( v8 + 7 >= 0 )
  {
    v9 = v8 + 7;
  }

  v10 = v9 >> 3;
  if ( a2 >= v10 )
  {
    memset(s, 0, a2);
    BN_bn2bin(v7, &s[a2 - v10]);
  }

  v11 = (int *)*a1;
  v12 = BN_num_bits(*a1);
  v13 = v12 + 14;
  if ( v12 + 7 >= 0 )
  {
    v13 = v12 + 7;
  }

  v14 = v13 >> 3;
  if ( a2 >= v14 )
  {
    v15 = &s[a2];
    memset(v15, 0, a2);
    BN_bn2bin(v11, &v15[a2 - v14]);
  }

  DSA_SIG_free(a1);
  return 1;
}
