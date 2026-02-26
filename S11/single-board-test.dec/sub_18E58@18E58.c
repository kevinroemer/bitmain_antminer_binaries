int __fastcall sub_18E58(int a1, int a2, int a3, int a4)
{
  int *v4; // r4
  int v5; // r0
  int v6; // r2
  int v7; // r3
  _DWORD *v8; // r4
  int v9; // r6
  int v10; // r7
  int v11; // r7

  if ( a4 == -102 )
  {
    JUMPOUT(102060);
  }

  v5 = *v4;
  v6 = v4[1];
  v7 = v4[2];
  v9 = v4[3];
  v10 = v4[4];
  v8 = v4 + 5;
  v11 = v8[3];
  return scan_freq_done_mark(v5, v8[1] + v8[2], *v8);
}
