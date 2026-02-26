void patten_load()
{
  char v0[64]; // [sp+14h] [bp+4h] BYREF
  char v1[4096]; // [sp+54h] [bp+44h] BYREF
  char *v2; // [sp+1054h] [bp+1044h]
  int v3; // [sp+1058h] [bp+1048h]
  FILE *v4; // [sp+105Ch] [bp+104Ch]
  int v5; // [sp+1060h] [bp+1050h]
  int k; // [sp+1064h] [bp+1054h]
  int j; // [sp+1068h] [bp+1058h]
  int i; // [sp+106Ch] [bp+105Ch]

  v5 = dword_F2C44 + dword_F2C3C + dword_F2C40;
  for ( i = 0; g_patten > i; ++i )
  {
    for ( j = 0; dword_F2C38 > j; ++j )
    {
      memset(v0, 0, sizeof(v0));
      sprintf(
        v0,
        "%s/%s/%s-0x%02x/%s-0x%02x.txt",
        (const char *)&dword_F2C4C,
        byte_F2C5C,
        (const char *)&dword_F2C6C,
        i,
        (const char *)&dword_F2C7C,
        j);
      printf("fname %s\n", v0);
      v4 = fopen(v0, "r");
      for ( k = 0; dword_F2C48 > k; ++k )
      {
        v3 = v5 * j * dword_F2C48 + v5 * dword_F2C48 * i * dword_F2C38 + v5 * k + dword_F2C8C;
        memset(v1, 0, sizeof(v1));
        fgets(v1, 4096, v4);
        v2 = strtok(v1, "work");
        hex2bin(v3, v2 + 1, dword_F2C3C);
        v2 = strtok(v1, "nonce");
        hex2bin(v3 + dword_F2C3C, v2 + 1, dword_F2C40);
        v2 = strtok(v1, "sol");
        hex2bin(v3 + dword_F2C40 + dword_F2C3C, v2 + 1, dword_F2C44);
        printf("load asic%d core%d patten%d %s\n", i, j, k, v1);
      }

      fclose(v4);
    }
  }
}
