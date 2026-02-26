int __fastcall EVP_DecodeBlock(int a1, _BYTE *a2, int a3)
{
  int v4; // r5
  _BYTE *v5; // r4
  char v6; // r0
  int v7; // r0
  _BYTE *v8; // r4
  int result; // r0
  int v10; // r4
  int v11; // r10
  int v12; // r5
  int v13; // r2
  char v14; // t1
  int v15; // r6
  int v16; // r8
  int v17; // r7

  v4 = (unsigned __int8)data_bin2ascii[(*a2 & 0x7F) + 68];
  if ( v4 == 224 )
  {
    if ( a3 <= 0 )
    {
      goto LABEL_x3EC;
    }

    v5 = a2 + 1;
    while ( 1 )
    {
      v6 = *v5;
      a2 = v5;
      --a3;
      ++v5;
      v7 = (unsigned __int8)data_bin2ascii[(v6 & 0x7F) + 68];
      if ( v7 != 224 )
      {
        break;
      }

      if ( !a3 )
      {
        goto LABEL_x3EC;
      }
    }
  }
  else
  {
    v7 = (unsigned __int8)data_bin2ascii[(*a2 & 0x7F) + 68];
  }

  if ( a3 > 3 )
  {
    v8 = &a2[a3];
    while ( ((unsigned __int8)data_bin2ascii[(*(v8 - 1) & 0x7F) + 68] | 0x13) == 243 )
    {
      v8 = &a2[--a3];
      if ( a3 == 3 )
      {
        return -1;
      }
    }

    if ( (a3 & 3) != 0 )
    {
      return -1;
    }

    v4 = v7;
    goto LABEL_x3F6;
  }

  v4 = v7;

LABEL_x3EC:
  result = a3 & 3;
  if ( (a3 & 3) == 0 )
  {
    if ( a3 <= 0 )
    {
      return result;
    }

LABEL_x3F6:
    v10 = a1;
    result = 0;
    v11 = 3 * (((unsigned int)(a3 - 1) >> 2) + 1) + a1;
    while ( 1 )
    {
      v15 = (unsigned __int8)data_bin2ascii[(a2[1] & 0x7F) + 68];
      v16 = (unsigned __int8)data_bin2ascii[(a2[2] & 0x7F) + 68];
      v17 = (unsigned __int8)data_bin2ascii[(a2[3] & 0x7F) + 68];
      if ( ((v15 | v4) & 0x80) != 0 )
      {
        break;
      }

      v12 = v17 | (v4 << 18) | (v15 << 12);
      if ( (((unsigned __int8)v17 | (unsigned __int8)v16) & 0x80) != 0 )
      {
        break;
      }

      v13 = v12 | (v16 << 6);
      *(_BYTE *)(a1 + result) = BYTE2(v13);
      result += 3;
      *(_BYTE *)(v10 + 2) = v13;
      *(_BYTE *)(v10 + 1) = BYTE1(v13);
      v10 += 3;
      if ( v11 == v10 )
      {
        return result;
      }

      v14 = a2[4];
      a2 += 4;
      v4 = (unsigned __int8)data_bin2ascii[(v14 & 0x7F) + 68];
    }
  }

  return -1;
}
