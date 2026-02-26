int patten_load()
{
  char v1[128]; // [sp+14h] [bp+4h] BYREF
  char v2[4096]; // [sp+94h] [bp+84h] BYREF
  char *v3; // [sp+1094h] [bp+1084h]
  int v4; // [sp+1098h] [bp+1088h]
  FILE *v5; // [sp+109Ch] [bp+108Ch]
  int v6; // [sp+10A0h] [bp+1090h]
  int k; // [sp+10A4h] [bp+1094h]
  int j; // [sp+10A8h] [bp+1098h]
  int i; // [sp+10ACh] [bp+109Ch]

  v6 = dword_F3758 + dword_F3750 + dword_F3754;
  for ( i = 0; g_patten > i; ++i )
  {
    for ( j = 0; dword_F374C > j; ++j )
    {
      memset(v1, 0, sizeof(v1));
      sprintf(
        v1,
        "/mnt/card/%s/%s/%s-0x%02x/%s-0x%02x.txt",
        (const char *)&dword_F3760,
        byte_F3770,
        (const char *)&dword_F3780,
        i,
        (const char *)&dword_F3790,
        j);
      printf("fname %s\n", v1);
      v5 = fopen(v1, "r");
      for ( k = 0; dword_F375C > k; ++k )
      {
        v4 = v6 * j * dword_F375C + v6 * dword_F375C * i * dword_F374C + v6 * k + dword_F37A0;
        memset(v2, 0, sizeof(v2));
        fgets(v2, 4096, v5);
        v3 = strstr(v2, "work");
        hex2bin(v4, v3 + 5, dword_F3750);
        v3 = strstr(v2, "nonce");
        hex2bin(v4 + dword_F3750, v3 + 6, dword_F3754);
        v3 = strstr(v2, "sol");
        hex2bin(v4 + dword_F3754 + dword_F3750, v3 + 4, dword_F3758);
        printf("load asic%d core%d patten%d\n", i, j, k);
      }

      fclose(v5);
    }
  }

  return puts("Load Patten Done");
}
