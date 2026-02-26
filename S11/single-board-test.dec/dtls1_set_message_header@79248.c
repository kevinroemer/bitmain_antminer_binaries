int __fastcall dtls1_set_message_header(int a1, int a2, char a3, int a4, int a5, int a6)
{
  int v6; // r4
  __int16 v7; // r0
  __int16 v8; // r7

  v6 = *(_DWORD *)(a1 + 92);
  if ( !a5 && !*(_DWORD *)(v6 + 596) )
  {
    v7 = *(_WORD *)(v6 + 550);
    *(_WORD *)(v6 + 548) = v7;
    *(_WORD *)(v6 + 550) = v7 + 1;
  }

  v8 = *(_WORD *)(v6 + 548);
  *(_BYTE *)(v6 + 608) = a3;
  *(_DWORD *)(v6 + 612) = a4;
  *(_DWORD *)(v6 + 620) = a5;
  *(_DWORD *)(v6 + 624) = a6;
  *(_WORD *)(v6 + 616) = v8;
  return a2 + 12;
}
