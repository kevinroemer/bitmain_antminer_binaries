// runtime.printArgs.func2
void __gostk runtime_printArgs_func2(uint8 off, uint8 sz, uint8 slotIdx)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  unsigned __int8 *v6; // r5
  unsigned int v7; // r0
  int v8; // r2
  char v9; // r4
  char v10; // r6
  char v11; // r3
  unsigned int v12; // r8
  int v; // [sp+4h] [bp-14h]
  unsigned __int64 v14; // [sp+Ch] [bp-Ch]
  funcuint8_comma_uint8_bool isLive; // [sp+14h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (unsigned __int8 *)(*(_DWORD *)(v3 + 4) + off);
  v7 = *v6 | (v6[1] << 8) | (v6[2] << 16) | (v6[3] << 24);
  v8 = v6[4] | (v6[5] << 8) | (v6[6] << 16) | (v6[7] << 24);
  if ( sz < 8u )
  {
    v9 = 64 - 8 * sz;
    v10 = 8 * sz - 32;
    v11 = 32 - 8 * sz;
    v12 = (v7 >> v10) | (v8 << v9) | (v7 << v11);
    v7 = (v7 << v9 >> v9) | (v12 << v10) | (v12 >> v11);
    v8 = v12 >> v9;
  }

  v14 = __PAIR64__(v8, v7);
  isLive = *(funcuint8_comma_uint8_bool *)(v3 + 8);
  runtime_printlock();
  runtime_printhex(v14);
  runtime_printunlock();
  LOBYTE(v) = off;
  BYTE1(v) = slotIdx;
  if ( !((unsigned __int8 (__gostk *)(int))*isLive)(v) )
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"l" | 0x100000000LL));
    runtime_printunlock();
  }
}
