int __fastcall gost_get_key(int result, int a2)
{
  *(_WORD *)a2 = *(_DWORD *)result;
  *(_BYTE *)(a2 + 2) = *(_WORD *)(result + 2);
  *(_BYTE *)(a2 + 3) = *(_BYTE *)(result + 3);
  *(_WORD *)(a2 + 4) = *(_DWORD *)(result + 4);
  *(_BYTE *)(a2 + 6) = *(_WORD *)(result + 6);
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(result + 7);
  *(_WORD *)(a2 + 8) = *(_DWORD *)(result + 8);
  *(_BYTE *)(a2 + 10) = *(_WORD *)(result + 10);
  *(_BYTE *)(a2 + 11) = *(_BYTE *)(result + 11);
  *(_WORD *)(a2 + 12) = *(_DWORD *)(result + 12);
  *(_BYTE *)(a2 + 14) = *(_WORD *)(result + 14);
  *(_BYTE *)(a2 + 15) = *(_BYTE *)(result + 15);
  *(_WORD *)(a2 + 16) = *(_DWORD *)(result + 16);
  *(_BYTE *)(a2 + 18) = *(_WORD *)(result + 18);
  *(_BYTE *)(a2 + 19) = *(_BYTE *)(result + 19);
  *(_WORD *)(a2 + 20) = *(_DWORD *)(result + 20);
  *(_BYTE *)(a2 + 22) = *(_WORD *)(result + 22);
  *(_BYTE *)(a2 + 23) = *(_BYTE *)(result + 23);
  *(_WORD *)(a2 + 24) = *(_DWORD *)(result + 24);
  *(_BYTE *)(a2 + 26) = *(_WORD *)(result + 26);
  *(_BYTE *)(a2 + 27) = *(_BYTE *)(result + 27);
  *(_WORD *)(a2 + 28) = *(_DWORD *)(result + 28);
  *(_BYTE *)(a2 + 30) = *(_WORD *)(result + 30);
  *(_BYTE *)(a2 + 31) = *(_BYTE *)(result + 31);
  return result;
}
