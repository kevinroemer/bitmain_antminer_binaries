_BYTE *__fastcall Sha256_Update(_BYTE *result, _BYTE *a2, int a3)
{
  int v3; // r3
  _BYTE *v4; // r2
  _BYTE *v7; // [sp+Ch] [bp+Ch]
  int v8; // [sp+14h] [bp+14h]

  v7 = result;
  v8 = *((_QWORD *)result + 4) & 0x3F;
  while ( a3 )
  {
    v3 = v8++;
    v4 = a2++;
    v7[v3 + 40] = *v4;
    ++*((_QWORD *)v7 + 4);
    --a3;
    if ( v8 == 64 )
    {
      v8 = 0;
      result = Sha256_WriteByteBlock(v7);
    }
  }

  return result;
}
