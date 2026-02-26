int __fastcall CRC16(_BYTE *a1, __int16 a2)
{
  unsigned __int16 v6; // [sp+Ch] [bp+Ch]
  unsigned __int8 v7; // [sp+Eh] [bp+Eh]
  unsigned __int8 v8; // [sp+Fh] [bp+Fh]

  v8 = -1;
  v7 = -1;
  while ( a2-- != 0 )
  {
    v6 = (unsigned __int8)(v7 ^ *a1++);
    v7 = v8 ^ chCRCHTalbe[v6];
    v8 = chCRCLTalbe[v6];
  }

  return (unsigned __int16)v7 | (unsigned __int16)(v8 << 8);
}
