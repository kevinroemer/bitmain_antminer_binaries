int __fastcall cca_get_random_bytes(char *a1, int a2)
{
  signed int v2; // r5
  char *v3; // r7
  char *v4; // r4
  int v5; // r1
  int v6; // r2
  int result; // r0
  int v8; // [sp+Ch] [bp-28h] BYREF
  char v9[4]; // [sp+10h] [bp-24h] BYREF
  char v10[4]; // [sp+14h] [bp-20h] BYREF
  char v11[4]; // [sp+18h] [bp-1Ch] BYREF
  _DWORD v12[2]; // [sp+1Ch] [bp-18h] BYREF
  char v13[16]; // [sp+24h] [bp-10h] BYREF

  v2 = a2;
  v3 = a1;
  strcpy(v13, "RANDOM  ");
  if ( a2 > 7 )
  {
    v4 = a1 + 8;
    do
    {
      v2 -= 8;
      randomNumberGenerate(&v8, v9, v10, v11, v13, v12);
      v6 = v8;
      __pld(v4 + 48);
      v3 = v4;
      if ( v6 )
      {
        return 0;
      }

      v5 = v12[1];
      *((_DWORD *)v4 - 2) = v12[0];
      *((_DWORD *)v4 - 1) = v5;
      v4 += 8;
    }
    while ( v2 > 7 );
  }

  result = 1;
  if ( v2 )
  {
    randomNumberGenerate(&v8, v9, 0, 0, v13, v12);
    if ( !v8 )
    {
      memcpy(v3, v12, v2);
      return 1;
    }

    return 0;
  }

  return result;
}
