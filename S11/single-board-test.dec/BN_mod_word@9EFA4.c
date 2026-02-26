int __fastcall BN_mod_word(int *a1, unsigned int a2)
{
  int result; // r0
  int v4; // r3
  int v5; // r10
  int v6; // r0
  _DWORD *v7; // r9
  unsigned int v8; // r11
  unsigned __int64 v9; // r0
  unsigned __int64 v10; // r2
  int v11; // r4
  unsigned int v12; // t1
  int v13; // [sp+34h] [bp-18h]

  if ( !a2 )
  {
    return -1;
  }

  v4 = a1[1];
  v5 = v4 - 1;
  if ( v4 - 1 < 0 )
  {
    return 0;
  }

  v6 = *a1;
  v13 = v6;
  if ( v4 <= 8 )
  {
    result = 0;
  }
  else
  {
    v7 = (_DWORD *)(v6 + 4 * (v4 - 13));
    v8 = v4 - ((v4 - 9) & 0xFFFFFFF8) - 9;
    result = 0;
    do
    {
      v5 -= 8;
      HIDWORD(v9) = result;
      LODWORD(v9) = v7[12];
      __pld(v7);
      v10 = (__PAIR64__(
               (__PAIR64__(
                  (__PAIR64__(
                     (__PAIR64__(
                        (__PAIR64__((__PAIR64__(v9 % a2, 0) | (unsigned int)v7[11]) % a2, 0) | (unsigned int)v7[10])
                      % a2,
                        0)
                    | (unsigned int)v7[9])
                   % a2,
                     0)
                 | (unsigned int)v7[8])
                % a2,
                  0)
              | (unsigned int)v7[7])
             % a2,
               0)
           | (unsigned int)v7[6])
          % a2;
      LODWORD(v9) = v7[5];
      v7 -= 8;
      result = (__PAIR64__(v10, 0) | (unsigned int)v9) % a2;
    }
    while ( v5 != v8 );
  }

  v11 = v13 + 4 * (v5 + 1);
  do
  {
    v12 = *(_DWORD *)(v11 - 4);
    v11 -= 4;
    --v5;
    result = __PAIR64__(result, v12) % a2;
  }
  while ( v5 >= 0 );

  return result;
}
