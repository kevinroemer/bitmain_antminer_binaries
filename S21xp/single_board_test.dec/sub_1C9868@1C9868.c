int __fastcall sub_1C9868(int a1, char a2, int a3, int a4)
{
  int v4; // r4
  int v5; // r5
  int v6; // r6
  int v7; // r7
  int v8; // r5
  int v9; // r1
  int v10; // r5
  int v11; // r4
  int v12; // r3

  *(_DWORD *)(v6 + 84) = v5;
  *(_BYTE *)(v6 + 1) = a4;
  *(_BYTE *)(*(_DWORD *)(v4 + 84) + 13) = v7;
  *(_BYTE *)(v4 + 9) = a2;
  v8 = *(_DWORD *)(v4 + 100);
  *(_DWORD *)(v4 + 116) = v8;
  v9 = *(_DWORD *)(v7 + 68);
  v10 = *(_DWORD *)(v8 + 116);
  *(_BYTE *)(*(_DWORD *)(v4 + 100) + 9) = v9;
  *(_DWORD *)(v10 + 68) = v7;
  *(_DWORD *)(v6 + 84) = a4;
  v11 = *(unsigned __int8 *)(v6 + 5);
  *(_DWORD *)(v11 + 68) = a3;
  *(_BYTE *)(v11 + 17) = v10;
  v12 = *(_DWORD *)(a1 + 120);
  *(_BYTE *)(*(_DWORD *)(v11 + 100) + 9) = v9;
  *(_DWORD *)(v10 + 68) = v7;
  return SipHash_Update(a1, v9, a3);
}
