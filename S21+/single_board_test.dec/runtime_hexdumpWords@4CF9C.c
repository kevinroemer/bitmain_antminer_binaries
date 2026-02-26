// runtime.hexdumpWords
void __gostk runtime_hexdumpWords(uintptr p, uintptr end, funcuintptr_uint8 mark)
{
  int v3; // r10
  int v4; // r1
  uintptr j; // r1
  uintptr v6; // r3
  string v7; // kr00_8
  int v8; // r0
  char v9; // r1
  _slice_uint8 v; // [sp+4h] [bp-34h]
  uint64 v_4; // [sp+8h] [bp-30h]
  uint8 v12; // [sp+17h] [bp-21h] BYREF
  __int32 len; // [sp+18h] [bp-20h]
  uintptr v14; // [sp+1Ch] [bp-1Ch]
  uintptr val; // [sp+20h] [bp-18h]
  uintptr i; // [sp+24h] [bp-14h]
  runtime_moduledata_0 *v17; // [sp+28h] [bp-10h]
  runtime__func *v18; // [sp+2Ch] [bp-Ch]
  uintptr *v19; // [sp+30h] [bp-8h]
  uint8 *str; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_printlock();
  v12 = 32;
  runtime_minhexdigits = 8;
  for ( j = 0; ; j = i + 4 )
  {
    v6 = j + p;
    if ( end <= j + p )
    {
      break;
    }

    i = j;
    v19 = (uintptr *)(j + p);
    if ( (j & 0xF) == 0 )
    {
      if ( j )
      {
        runtime_printlock();
        runtime_printnl();
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printhex((unsigned int)v19);
      runtime_printstring((string)(*(unsigned int *)"\x01\x89" | 0x200000000LL));
      runtime_printunlock();
      v6 = (uintptr)v19;
    }

    if ( mark )
    {
      v12 = (*mark)(v6);
      if ( !v12 )
      {
        v12 = 32;
      }
    }

    v.array = &v12;
    *(_QWORD *)&v.len = 4294967297LL;
    runtime_gwrite(v);
    val = *v19;
    runtime_printlock();
    runtime_printhex(val);
    runtime_printunlock();
    runtime_printlock();
    runtime_printsp();
    runtime_printunlock();
    v_4 = (uint64)runtime_findfunc(val);
    if ( (_DWORD)v_4 )
    {
      v18 = (runtime__func *)v_4;
      v17 = (runtime_moduledata_0 *)HIDWORD(v_4);
      v7 = runtime__ptr_moduledata_funcName((runtime_moduledata_0 *)HIDWORD(v_4), *(_DWORD *)(v_4 + 4));
      len = v7.len;
      str = v7.str;
      v14 = runtime__ptr_moduledata_textAddr(v17, v18->entryOff);
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"d" | 0x100000000LL));
      runtime_printstring((string)__PAIR64__(len, (unsigned int)str));
      runtime_printstring((string)(*(unsigned int *)asc_4D220 | 0x100000000LL));
      runtime_printhex(val - v14);
      runtime_printstring((string)(*(unsigned int *)"O\x89" | 0x200000000LL));
      runtime_printunlock();
    }
  }

  runtime_minhexdigits = 0;
  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  v8 = *(_DWORD *)(v3 + 24);
  v9 = *(_BYTE *)(v8 + 167);
  *(_BYTE *)(v8 + 167) = v9 - 1;
  if ( v9 == 1 )
  {
    runtime_unlock2(&runtime_debuglock);
  }
}
