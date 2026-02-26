int __fastcall check_hw(_DWORD *a1, unsigned int a2, char a3)
{
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD s[58]; // [sp+14h] [bp+14h] BYREF
  unsigned int src; // [sp+FCh] [bp+FCh] BYREF
  _BYTE v16[32]; // [sp+100h] [bp+100h] BYREF
  _BYTE dest[32]; // [sp+120h] [bp+120h] BYREF
  _BYTE *v18; // [sp+140h] [bp+140h]
  unsigned int i; // [sp+144h] [bp+144h]

  i = 0;
  memset(dest, 0, sizeof(dest));
  memset(v16, 0, sizeof(v16));
  v18 = dest;
  src = (a2 << 24) | HIBYTE(a2) | ((a2 & 0xFF0000) >> 8) | ((a2 & 0xFF00) << 8);
  v3 = a1[6];
  v4 = a1[7];
  v5 = a1[8];
  s[2] = a1[5];
  s[3] = v3;
  s[4] = v4;
  s[5] = v5;
  v6 = a1[10];
  v7 = a1[11];
  v8 = a1[12];
  s[6] = a1[9];
  s[7] = v6;
  s[8] = v7;
  s[9] = v8;
  rev((int)&s[2], 32);
  s[0] = 80;
  s[1] = 0;
  memcpy(dest, a1 + 2, 12u);
  rev((int)dest, 12);
  flip_swab(&s[10], dest, 12);
  memcpy(dest, &src, 4u);
  rev((int)dest, 4);
  flip_swab(&s[13], dest, 4);
  sha2_finish(s, dest);
  memset(s, 0, sizeof(s));
  sha2(dest, 32, v16);
  flip32(dest, v16);
  if ( !*((_DWORD *)v18 + 7) )
  {
    return 0;
  }

  if ( a3 )
  {
    printf("\n%s: Got a HW!\n", "check_hw");
    printf("hash1=0x");
    for ( i = 0; i <= 31; ++i )
    {
      printf("%02x", (unsigned __int8)dest[i]);
    }

    putchar(10);
    printf("midstate=0x");
    for ( i = 0; i <= 31; ++i )
    {
      printf("%02x", *((unsigned __int8 *)a1 + i + 20));
    }

    printf("\tdata2=0x");
    for ( i = 0; i <= 11; ++i )
    {
      printf("%02x", *((unsigned __int8 *)a1 + i + 8));
    }

    printf("\treturn nonce=0x%08x, but it should be nonce=0x%08x\n", a2, a1[1]);
  }

  return 1;
}
