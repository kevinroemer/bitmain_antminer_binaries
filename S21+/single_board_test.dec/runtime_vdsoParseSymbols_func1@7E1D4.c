// runtime.vdsoParseSymbols.func1
bool __gostk runtime_vdsoParseSymbols_func1(uint32 symIndex, runtime_vdsoSymbolKey k)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  int v5; // r3
  char *v6; // r4
  int v7; // r11
  char *v8; // r5
  unsigned __int8 v9; // r6
  int v10; // r6
  unsigned int v11; // r4
  char *v12; // r0
  int v13; // r11
  uint16 *versym; // r1
  char v15; // [sp+10h] [bp-1Ch]
  int32 version; // [sp+14h] [bp-18h]
  runtime_vdsoInfo *info; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( symIndex >= 134217727 )
  {
    runtime_panicIndexU();
  }

  v5 = *(_DWORD *)(v2 + 4);
  v6 = *(char **)(v5 + 12);
  v7 = *v6;
  v8 = &v6[16 * symIndex];
  v9 = v8[12];
  if ( (v9 & 0xF) != 2 && (v8[12] & 0xF) != 0 )
  {
    return 0;
  }

  v10 = v9 >> 4;
  if ( v10 != 1 && v10 != 2 )
  {
    return 0;
  }

  if ( !*((_WORD *)v8 + 7) )
  {
    return 0;
  }

  v11 = *(_DWORD *)&v6[16 * symIndex];
  if ( v11 >= 2147483647 )
  {
    runtime_panicIndexU();
  }

  info = *(runtime_vdsoInfo **)(v2 + 4);
  version = *(_DWORD *)(v2 + 8);
  v12 = *(char **)(v5 + 16);
  v13 = *v12;
  if ( runtime_findnull((uint8 *)&v12[v11]) != k.name.len )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v15 )
  {
    return 0;
  }

  versym = (uint16 *)info->versym;
  if ( versym && version && version != (versym[symIndex] & 0x7FFF) )
  {
    return 0;
  }

  *k.ptr = info->loadOffset + *((_DWORD *)v8 + 1);
  return 1;
}
