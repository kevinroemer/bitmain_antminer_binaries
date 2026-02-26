// runtime.tracebackHexdump
void __gostk runtime_tracebackHexdump(runtime_stack stk, runtime_stkframe *frame, uintptr bad)
{
  int v3; // r10
  int v4; // r1
  uintptr fp; // r1
  uintptr sp; // r2
  bool v7; // zf
  uintptr v8; // r3
  uintptr v9; // r4
  unsigned int v10; // r1
  uintptr v11; // r5
  unsigned int v12; // r1
  uintptr v13; // r3
  uintptr v14; // r1
  uintptr hi; // r6
  string s; // [sp+4h] [bp-28h]
  string sa; // [sp+4h] [bp-28h]
  string sb; // [sp+4h] [bp-28h]
  uintptr lo; // [sp+10h] [bp-1Ch]
  uintptr v; // [sp+14h] [bp-18h]
  uint64 mark; // [sp+1Ch] [bp-10h] BYREF
  runtime_stkframe *v22; // [sp+24h] [bp-8h]
  uintptr v23; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  fp = frame->fp;
  sp = frame->sp;
  v7 = fp == 0;
  if ( !fp )
  {
    goto LABEL_x108;
  }

  if ( fp >= sp )
  {
    v7 = fp == 0;

LABEL_x108:
    v8 = frame->fp;
    fp = frame->sp;
    goto LABEL_x110;
  }

  v7 = fp == 0;
  v8 = frame->fp;

LABEL_x110:
  if ( v7 || v8 <= sp )
  {
    v9 = v8;
    v8 = frame->sp;
  }
  else
  {
    v9 = v8;
  }

  v10 = fp - 128;
  v11 = sp - 1024;
  if ( sp - 1024 <= v10 )
  {
    v11 = v10;
  }

  v12 = v8 + 128;
  v13 = sp + 1024;
  if ( sp + 1024 >= v12 )
  {
    v13 = v12;
  }

  v14 = stk.lo;
  if ( stk.lo <= v11 )
  {
    v14 = v11;
  }

  v = frame->sp;
  lo = v14;
  hi = stk.hi;
  if ( stk.hi >= v13 )
  {
    hi = v13;
  }

  runtime_printlock();
  s.str = (uint8 *)"stack: frame={sp:";
  s.len = 17;
  runtime_printstring(s);
  runtime_printhex(v);
  sa.str = (uint8 *)", fp:";
  sa.len = 5;
  runtime_printstring(sa);
  runtime_printhex(v9);
  sb.str = (uint8 *)"} stack=[";
  sb.len = 9;
  runtime_printstring(sb);
  runtime_printhex(stk.lo);
  runtime_printstring((string)(*(unsigned int *)asc_752A0 | 0x100000000LL));
  runtime_printhex(stk.hi);
  runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
  runtime_printunlock();
  HIDWORD(mark) = runtime_tracebackHexdump_func1;
  v22 = frame;
  v23 = bad;
  runtime_hexdumpWords(lo, hi, (funcuintptr_uint8)&mark + 1);
}
