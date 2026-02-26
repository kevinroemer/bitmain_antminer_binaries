int __fastcall private_Camellia_set_key(int a1, int a2, int a3)
{
  bool v3; // zf
  int v5; // r0
  int v6; // r3

  v3 = a1 == 0;
  if ( a1 )
  {
    v3 = a3 == 0;
  }

  if ( v3 )
  {
    return -1;
  }

  if ( (a2 & 0xFFFFFFBF) != 128 && a2 != 256 )
  {
    return -2;
  }

  v5 = Camellia_Ekeygen(a2, a1, a3);
  v6 = 0;
  *(_DWORD *)(a3 + 272) = v5;
  return v6;
}
