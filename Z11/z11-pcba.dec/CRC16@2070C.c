int __fastcall CRC16(_BYTE *a1, __int16 a2)
{
  _BYTE *v2; // r3
  unsigned __int16 v7; // [sp+Ch] [bp+Ch]
  unsigned __int8 v8; // [sp+Eh] [bp+Eh]
  unsigned __int8 v9; // [sp+Fh] [bp+Fh]

  v9 = -1;
  v8 = -1;
  while ( a2-- )
  {
    v2 = a1++;
    v7 = (unsigned __int8)(v8 ^ *v2);
    v8 = v9 ^ chCRCHTalbe[v8 ^ *v2];
    v9 = chCRCLTalbe[v7];
  }

  return (unsigned __int16)v8 | (unsigned __int16)(v9 << 8);
}
