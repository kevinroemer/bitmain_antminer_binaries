int __fastcall ssl3_final_finish_mac(int a1, int a2, int a3, int a4)
{
  int v8; // r0
  int v9; // r4
  int v11; // r0

  v8 = ssl3_handshake_mac(a1, 4, a2, a3, a4);
  v9 = v8;
  if ( v8 && (v11 = ssl3_handshake_mac(a1, 64, a2, a3, a4 + v8)) != 0 )
  {
    return v9 + v11;
  }
  else
  {
    return 0;
  }
}
