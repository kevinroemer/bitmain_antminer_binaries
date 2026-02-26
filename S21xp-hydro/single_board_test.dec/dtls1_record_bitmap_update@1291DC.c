int __fastcall dtls1_record_bitmap_update(int a1, int a2)
{
  unsigned __int8 *v2; // r3
  int result; // r0
  int v4; // r2
  int v5; // r4
  int v6; // r9
  int v7; // r8
  int v8; // r12
  int v9; // r10
  int v10; // r7
  int v11; // r6
  char v12; // r3
  int v13; // r4
  char v14; // r3
  int v15; // r4
  int v16; // r4
  int v17; // r2
  int v18; // r3
  int v19; // r3
  int v20; // r7
  int v21; // r10
  char v22; // r12
  int v23; // r6
  unsigned int v24; // r2

  v2 = *(unsigned __int8 **)(a1 + 88);
  result = (int)(v2 + 8);
  v4 = v2[15] - *(unsigned __int8 *)(a2 + 11);
  v5 = (v4 >> 8) + v2[14] - *(unsigned __int8 *)(a2 + 10);
  v6 = v2[13] - *(unsigned __int8 *)(a2 + 9) + (v5 >> 8);
  v7 = v2[12] - *(unsigned __int8 *)(a2 + 8) + (v6 >> 8);
  v8 = v2[11] - *(unsigned __int8 *)(a2 + 7) + (v7 >> 8);
  if ( (v4 & 0x80) != 0 )
  {
    v9 = v2[8];
    v10 = v2[10] - *(unsigned __int8 *)(a2 + 6) + (v8 >> 8);
    v11 = v2[9] - *(unsigned __int8 *)(a2 + 5) + (v10 >> 8);
    v12 = ~(_BYTE)v6 | ~(_BYTE)v5 | ~(_BYTE)v7 | ~(_BYTE)v8;
    v13 = v9 - *(unsigned __int8 *)(a2 + 4) + (v11 >> 8);
    v14 = v12 | ~(_BYTE)v10 | ~(_BYTE)v11 | ~(_BYTE)v13;
    v15 = v13 >> 8;
  }
  else
  {
    v20 = v2[10] - *(unsigned __int8 *)(a2 + 6) + (v8 >> 8);
    v21 = v2[9] - *(unsigned __int8 *)(a2 + 5) + (v20 >> 8);
    v22 = v5 | v6 | v7 | v8;
    v23 = v2[8] - *(unsigned __int8 *)(a2 + 4) + (v21 >> 8);
    v15 = v23 >> 8;
    v14 = v22 | v20 | v21 | v23;
  }

  v16 = v15 << 8;
  if ( v14 )
  {
    v17 = v16 | 0x80;
  }
  else
  {
    v17 = v16 + (unsigned __int8)v4;
  }

  if ( v17 <= 0 )
  {
    v24 = -v17;
    if ( v24 <= 31 )
    {
      *(_DWORD *)a2 |= 1 << v24;
      return 1;
    }
  }
  else
  {
    if ( (unsigned int)v17 > 31 )
    {
      v18 = 1;
      *(_DWORD *)a2 = 1;
    }
    else
    {
      v18 = *(_DWORD *)a2;
    }

    if ( (unsigned int)v17 <= 31 )
    {
      *(_DWORD *)a2 = (v18 << v17) | 1;
    }

    v19 = *(_DWORD *)(result + 4);
    *(_DWORD *)(a2 + 4) = *(_DWORD *)result;
    *(_DWORD *)(a2 + 8) = v19;
  }

  return result;
}
