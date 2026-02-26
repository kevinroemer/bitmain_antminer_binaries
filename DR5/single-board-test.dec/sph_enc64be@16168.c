_BYTE *__fastcall sph_enc64be(_BYTE *result, int a2, int a3)
{
  char v3; // [sp+30h] [bp+30h]
  char savedregs_17; // [sp+45h] [bp+45h]
  char savedregs_18; // [sp+46h] [bp+46h]
  char savedregs_19; // [sp+47h] [bp+47h]

  *result = savedregs_19;
  result[1] = savedregs_18;
  result[2] = savedregs_17;
  result[3] = v3;
  result[4] = HIBYTE(a3);
  result[5] = BYTE2(a3);
  result[6] = BYTE1(a3);
  result[7] = a3;
  return result;
}
