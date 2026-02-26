_BYTE *__fastcall Sha256_Transform(_BYTE *result, int a2)
{
  int v2; // r1
  unsigned int v3; // r2
  int v4; // r3
  _BYTE *v6; // [sp+4h] [bp+4h]
  unsigned int j; // [sp+68h] [bp+68h]
  unsigned int i; // [sp+6Ch] [bp+6Ch]
  _BYTE v9[4]; // [sp+70h] [bp+70h] BYREF

  v6 = result;
  for ( i = 0; i <= 7; ++i )
  {
    *(_DWORD *)&v9[4 * i - 104] = *(_DWORD *)&result[4 * i];
  }

  for ( i = 0; i <= 63; i += 16 )
  {
    for ( j = 0; j <= 15; ++j )
    {
      v2 = (__ROR4__(*(_DWORD *)&v9[4 * ((4 - (_BYTE)j) & 7) - 104], 6)
          ^ __ROR4__(*(_DWORD *)&v9[4 * ((4 - (_BYTE)j) & 7) - 104], 11)
          ^ __ROR4__(*(_DWORD *)&v9[4 * ((4 - (_BYTE)j) & 7) - 104], 25))
         + ((*(_DWORD *)&v9[4 * ((6 - (_BYTE)j) & 7) - 104]
           ^ *(_DWORD *)&v9[4 * ((5 - (_BYTE)j) & 7) - 104])
          & *(_DWORD *)&v9[4 * ((4 - (_BYTE)j) & 7) - 104]
          ^ *(_DWORD *)&v9[4 * ((6 - (_BYTE)j) & 7) - 104])
         + K[j + i];
      if ( i )
      {
        v3 = j;
        *(_DWORD *)&v9[4 * j - 72] = *(_DWORD *)&v9[4 * (j & 0xF) - 72]
                                   + ((*(_DWORD *)&v9[4 * (((_BYTE)j - 15) & 0xF) - 72] >> 3)
                                    ^ __ROR4__(*(_DWORD *)&v9[4 * (((_BYTE)j - 15) & 0xF) - 72], 7)
                                    ^ __ROR4__(*(_DWORD *)&v9[4 * (((_BYTE)j - 15) & 0xF) - 72], 18))
                                   + (__ROR4__(*(_DWORD *)&v9[4 * (((_BYTE)j - 2) & 0xF) - 72], 17)
                                    ^ __ROR4__(*(_DWORD *)&v9[4 * (((_BYTE)j - 2) & 0xF) - 72], 19)
                                    ^ (*(_DWORD *)&v9[4 * (((_BYTE)j - 2) & 0xF) - 72] >> 10))
                                   + *(_DWORD *)&v9[4 * (((_BYTE)j - 7) & 0xF) - 72];
        v4 = *(_DWORD *)&v9[4 * v3 - 72];
      }
      else
      {
        *(_DWORD *)&v9[4 * j - 72] = *(_DWORD *)(4 * j + a2);
        v4 = *(_DWORD *)&v9[4 * j - 72];
      }

      *(_DWORD *)&v9[4 * ((7 - (_BYTE)j) & 7) - 104] += v2 + v4;
      *(_DWORD *)&v9[4 * ((3 - (_BYTE)j) & 7) - 104] += *(_DWORD *)&v9[4 * ((7 - (_BYTE)j) & 7) - 104];
      result = (_BYTE *)(__ROR4__(*(_DWORD *)&v9[4 * (-j & 7) - 104], 2)
                       ^ __ROR4__(*(_DWORD *)&v9[4 * (-j & 7) - 104], 13)
                       ^ __ROR4__(*(_DWORD *)&v9[4 * (-j & 7) - 104], 22));
      *(_DWORD *)&v9[4 * ((7 - (_BYTE)j) & 7) - 104] += &result[(*(_DWORD *)&v9[4 * ((1 - (_BYTE)j) & 7) - 104]
                                                               | *(_DWORD *)&v9[4 * (-j & 7) - 104])
                                                              & *(_DWORD *)&v9[4 * ((2 - (_BYTE)j) & 7) - 104]
                                                              | *(_DWORD *)&v9[4 * (-j & 7) - 104]
                                                              & *(_DWORD *)&v9[4 * ((1 - (_BYTE)j) & 7) - 104]];
    }
  }

  for ( i = 0; i <= 7; ++i )
  {
    result = v9;
    *(_DWORD *)&v6[4 * i] += *(_DWORD *)&v9[4 * i - 104];
  }

  return result;
}
