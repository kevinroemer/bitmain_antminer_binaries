int __fastcall dtls1_reset_seq_numbers(int result, char a2)
{
  int v2; // r1
  int v3; // r3
  int v4; // r1
  int v5; // t1
  int v6; // r2
  int v7; // r4
  int v8; // r3
  int v9; // r7
  __int16 v10; // r6
  _BYTE *v11; // r3

  if ( (a2 & 1) != 0 )
  {
    v7 = *(_DWORD *)(result + 92);
    v8 = *(_DWORD *)(v7 + 544);
    v4 = *(_DWORD *)(result + 88) + 8;
    v9 = *(_DWORD *)(v7 + 540);
    v10 = *(_WORD *)(v7 + 520);
    *(_DWORD *)(v7 + 524) = *(_DWORD *)(v7 + 536);
    *(_DWORD *)(v7 + 528) = v9;
    *(_DWORD *)(v7 + 532) = v8;
    v11 = *(_BYTE **)(result + 92);
    *(_WORD *)(v7 + 520) = v10 + 1;
    v11[536] = 0;
    v11[537] = 0;
    v11[538] = 0;
    v11[539] = 0;
    v11[540] = 0;
    v11[541] = 0;
    v11[542] = 0;
    v11[543] = 0;
    v11[544] = 0;
    v11[545] = 0;
    v11[546] = 0;
    v11[547] = 0;
  }
  else
  {
    v2 = *(_DWORD *)(result + 88);
    v3 = *(_DWORD *)(result + 92);
    v5 = *(_DWORD *)(v2 + 84);
    v4 = v2 + 84;
    v6 = *(_DWORD *)(v4 + 4);
    *(_DWORD *)(v3 + 554) = v5;
    *(_DWORD *)(v3 + 558) = v6;
    ++*(_WORD *)(*(_DWORD *)(result + 92) + 522);
  }

  *(_BYTE *)v4 = 0;
  *(_BYTE *)(v4 + 1) = 0;
  *(_BYTE *)(v4 + 2) = 0;
  *(_BYTE *)(v4 + 3) = 0;
  *(_BYTE *)(v4 + 4) = 0;
  *(_BYTE *)(v4 + 5) = 0;
  *(_BYTE *)(v4 + 6) = 0;
  *(_BYTE *)(v4 + 7) = 0;
  return result;
}
