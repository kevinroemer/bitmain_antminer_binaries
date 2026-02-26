// runtime.progToPointerMask
runtime_bitvector __gostk runtime_progToPointerMask(uint8 *prog, uintptr size)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  string v5; // [sp+4h] [bp-20h]
  uintptr n; // [sp+14h] [bp-10h]
  uintptr v8; // [sp+18h] [bp-Ch]
  uintptr v9; // [sp+1Ch] [bp-8h]
  runtime_bitvector dst; // 0:^C.8

  v3 = *(_DWORD *)(v2 + 8);
  v9 = (size >> 2) + 7;
  n = v9 >> 3;
  v8 = (v9 >> 3) + 1;
  dst.bytedata = (_ptr_uint8)runtime_persistentalloc(v8, 1u, &runtime_memstats.buckhash_sys);
  if ( v8 > 1073741824 )
  {
    runtime_panicSliceAlenU();
  }

  if ( v8 <= v9 >> 3 )
  {
LABEL_x2C4:
    runtime_panicIndex();
  }

  v4 = (char)*dst.bytedata;
  dst.bytedata[n] = -95;
  dst.n = runtime_runGCProg(prog, dst.bytedata);
  if ( dst.bytedata[n] != 161 )
  {
    v5.str = (uint8 *)"progToPointerMask: overflow";
    v5.len = 27;
    runtime_throw(v5);
    goto LABEL_x2C4;
  }

  return dst;
}
