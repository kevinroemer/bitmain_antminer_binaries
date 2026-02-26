int __fastcall ssl2_write_error(_DWORD *a1)
{
  int v1; // r2
  unsigned int v2; // r5
  int result; // r0
  int (__fastcall *v5)(int, _DWORD); // r5
  int v6; // [sp+8h] [bp-10h]
  _BYTE v7[8]; // [sp+10h] [bp-8h] BYREF

  v1 = a1[54];
  v2 = a1[53];
  v7[2] = v1;
  v7[0] = 0;
  a1[53] = 0;
  v7[1] = BYTE1(v1);
  if ( v2 > 3 )
  {
    OpenSSLDie("s2_lib.c", 534, "error >= 0 && error <= (int)sizeof(buf)");
  }

  result = ssl2_write(a1, &v7[3 - v2], v2);
  if ( result >= 0 )
  {
    a1[53] = v2 - result;
    if ( v2 == result )
    {
      v5 = (int (__fastcall *)(int, _DWORD))a1[25];
      if ( v5 )
      {
        v6 = a1[26];
        return v5(1, *a1);
      }
    }
  }
  else
  {
    a1[53] = v2;
  }

  return result;
}
