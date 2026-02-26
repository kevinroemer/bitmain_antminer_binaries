int __fastcall EVP_EncodeBlock(_BYTE *a1, int a2, int a3)
{
  _BYTE *v3; // r12
  int v4; // r6
  _BYTE *v5; // r4
  _BYTE *v6; // r3
  int v7; // r7
  int result; // r0
  unsigned int v9; // r1
  char v10; // r8
  char v11; // r11
  char v12; // r10
  char v13; // r8
  char v14; // r1
  unsigned int v15; // r12

  v3 = a1;
  if ( a3 <= 0 )
  {
    result = 0;
  }
  else
  {
    v4 = a2 + 3;
    v5 = a1 + 4;
    v6 = a1;
    v7 = a2 + 3;
    result = 0;
    do
    {
      v3 = v5;
      if ( a3 > 2 )
      {
        v9 = *(unsigned __int8 *)(a2 + 2) | (*(unsigned __int8 *)(a2 + 1) << 8) | (*(unsigned __int8 *)(v7 - 3) << 16);
        v10 = data_bin2ascii[(v9 >> 12) & 0x3F];
        v11 = data_bin2ascii[v9 >> 18];
        v12 = data_bin2ascii[(v9 >> 6) & 0x3F];
        LOBYTE(v9) = data_bin2ascii[v9 & 0x3F];
        *(v5 - 4) = v11;
        v6[1] = v10;
        v6[2] = v12;
        v6[3] = v9;
      }
      else
      {
        v13 = 61;
        if ( a3 == 2 )
        {
          v15 = (*(unsigned __int8 *)(v7 - 3) << 16) | (*(unsigned __int8 *)(a2 + 1) << 8);
          v14 = data_bin2ascii[(v15 >> 12) & 0x3F];
          v13 = data_bin2ascii[(v15 >> 6) & 0x3F];
          *(v5 - 4) = data_bin2ascii[v15 >> 18];
        }
        else
        {
          v14 = data_bin2ascii[(16 * *(_BYTE *)(v7 - 3)) & 0x3F];
          *(v5 - 4) = data_bin2ascii[*(unsigned __int8 *)(v7 - 3) >> 2];
        }

        v6[1] = v14;
        v3 = v5;
        v6[2] = v13;
        v6[3] = 61;
      }

      a3 -= 3;
      a2 = v4;
      result += 4;
      v7 += 3;
      v5 += 4;
      v6 += 4;
      v4 += 3;
    }
    while ( a3 > 0 );
  }

  *v3 = 0;
  return result;
}
