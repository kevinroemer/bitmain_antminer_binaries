int __fastcall sha256_final(_DWORD *a1, int a2)
{
  int v2; // r3
  int result; // r0
  int v6; // [sp+8h] [bp+8h]
  int v7; // [sp+Ch] [bp+Ch]
  int v8; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  if ( (a1[1] & 0x3Fu) <= 55 )
  {
    v2 = 1;
  }
  else
  {
    v2 = 2;
  }

  v8 = v2;
  v7 = 8 * (a1[1] + *a1);
  v6 = v2 << 6;
  memset((char *)a1 + a1[1] + 8, 0, (v2 << 6) - a1[1]);
  *((_BYTE *)a1 + a1[1] + 8) = -128;
  *((_BYTE *)a1 + v6 + 7) = v7;
  *((_BYTE *)a1 + v6 + 6) = BYTE1(v7);
  *((_BYTE *)a1 + v6 + 5) = BYTE2(v7);
  *((_BYTE *)a1 + v6 + 4) = HIBYTE(v7);
  result = sha256_transf((int)a1, (int)(a1 + 2), v8);
  for ( i = 0; i <= 7; ++i )
  {
    *(_BYTE *)(4 * i + 3 + a2) = a1[i + 34];
    *(_BYTE *)(4 * i + 2 + a2) = BYTE1(a1[i + 34]);
    *(_BYTE *)(4 * i + 1 + a2) = BYTE2(a1[i + 34]);
    *(_BYTE *)(a2 + 4 * i) = HIBYTE(a1[i + 34]);
  }

  return result;
}
