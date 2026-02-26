int __fastcall des_ecb_cipher(int *a1, int a2, int a3, unsigned int a4)
{
  unsigned int v7; // r6
  unsigned int v8; // r9
  unsigned int v9; // r4
  unsigned __int8 *v10; // r0
  int v11; // r1

  v7 = *(_DWORD *)(*a1 + 4);
  if ( v7 <= a4 )
  {
    v8 = a4 - v7;
    v9 = 0;
    do
    {
      v10 = (unsigned __int8 *)(a3 + v9);
      v11 = a2 + v9;
      v9 += v7;
      DES_ecb_encrypt(v10, v11, a1[24], a1[2]);
    }
    while ( v8 >= v9 );
  }

  return 1;
}
