unsigned int __fastcall Camellia_DecryptBlock(int a1, unsigned __int8 *a2, int a3, _BYTE *a4)
{
  int v4; // r0

  if ( a1 == 128 )
  {
    v4 = 3;
  }
  else
  {
    v4 = 4;
  }

  return Camellia_DecryptBlock_Rounds(v4, a2, a3, a4);
}
