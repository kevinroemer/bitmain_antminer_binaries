int __fastcall rev(int result, char a2)
{
  char v2; // [sp+Dh] [bp+Dh]
  unsigned __int8 i; // [sp+Eh] [bp+Eh]
  unsigned __int8 v4; // [sp+Fh] [bp+Fh]

  v4 = 0;
  for ( i = a2 - 1; v4 < (unsigned int)i; --i )
  {
    v2 = *(_BYTE *)(v4 + result);
    *(_BYTE *)(v4 + result) = *(_BYTE *)(i + result);
    *(_BYTE *)(i + result) = v2;
    ++v4;
  }

  return result;
}
