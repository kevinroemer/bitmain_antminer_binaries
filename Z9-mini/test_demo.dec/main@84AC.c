int __fastcall main(int argc, const char **argv, const char **envp)
{
  int v3; // r4
  int v4; // r3
  int v5; // r1
  int v6; // r2
  _BYTE v8[161]; // [sp+3Fh] [bp-A1h] BYREF
  struct timeval v9; // [sp+E0h] [bp+0h] BYREF
  struct timeval tv; // [sp+E8h] [bp+8h] BYREF
  _BYTE v11[164]; // [sp+F0h] [bp+10h] BYREF
  char dest[161]; // [sp+194h] [bp+B4h] BYREF

  strcpy(
    dest,
    "002800270026002500240023002200210020001f001e001d001c001b001a0019630999000016001500140013001200110010000f000e000d000c"
    "000b000a000900080007000600050004000300020001");
  memcpy(v11, dest, 161u);
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 128) = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 132) = 0;
  v3 = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 136) = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 140) = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 144) = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 148) = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 152) = 0;
  *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 156) = 0;
  memset((void *)((unsigned int)v8 & 0xFFFFFFC0), 0, 80u);
  hex2bin((unsigned int)v8 & 0xFFFFFFC0, v11, 160);
  *(_DWORD *)((unsigned int)v8 & 0xFFFFFFC0) += 5;
  gettimeofday(&v9, nullptr);
  do
  {
    *(_DWORD *)(((unsigned int)v8 & 0xFFFFFFC0) + 32) = ++v3;
    blake2b_hash(((unsigned int)v8 & 0xFFFFFFC0) + 128, (unsigned int)v8 & 0xFFFFFFC0);
  }
  while ( v3 != 1000000 );

  gettimeofday(&tv, nullptr);
  v4 = tv.tv_usec - v9.tv_usec;
  LOWORD(v5) = 16960;
  v6 = tv.tv_sec - v9.tv_sec;
  if ( tv.tv_usec - v9.tv_usec < 0 )
  {
    v4 += 1000000;
    --v6;
  }

  HIWORD(v5) = 15;
  printf("%d %d:%d\n", v5, v6, v4);
  IO_getc((_IO_FILE *)stdin);
  return 0;
}
