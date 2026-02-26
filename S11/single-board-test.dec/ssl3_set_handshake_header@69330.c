_DWORD *__fastcall ssl3_set_handshake_header(_DWORD *result, char a2, int a3)
{
  _BYTE *v3; // r3

  v3 = *(_BYTE **)(result[15] + 4);
  *v3 = a2;
  v3[3] = a3;
  v3[1] = BYTE2(a3);
  v3[2] = BYTE1(a3);
  result[17] = a3 + 4;
  result[18] = 0;
  return result;
}
