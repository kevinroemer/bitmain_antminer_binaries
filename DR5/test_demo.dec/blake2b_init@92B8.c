int __fastcall blake2b_init(int a1, int a2, char *a3, unsigned int a4)
{
  _QWORD *v5; // r0
  int v6; // r6
  __int64 v7; // t1
  __int64 v8; // r4
  unsigned int v9; // r9

  if ( (unsigned int)(a2 - 1) > 63 || a4 > 64 )
  {
    return -1;
  }

  v5 = &unk_95D0;
  v6 = a1 + 120;
  do
  {
    v7 = v5[1];
    ++v5;
    *(_QWORD *)(v6 + 8) = v7;
    v6 += 8;
  }
  while ( v5 != (_QWORD *)&unk_9610 );

  v8 = *(_QWORD *)(a1 + 128);
  v9 = a4;
  *(_DWORD *)(a1 + 212) = a2;
  *(_QWORD *)(a1 + 128) = v8 ^ a2 ^ 0x1010000 ^ (a4 << 8);
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  do
  {
    *(_BYTE *)(a1 + v9++) = 0;
  }
  while ( v9 != 128 );

  if ( a4 )
  {
    blake2b_update((__int64 *)a1, a3, a4);
    *(_DWORD *)(a1 + 208) = 128;
  }

  return 0;
}
