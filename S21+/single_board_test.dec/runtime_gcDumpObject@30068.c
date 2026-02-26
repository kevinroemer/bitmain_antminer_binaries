// runtime.gcDumpObject
void __gostk runtime_gcDumpObject(string label, uintptr obj, uintptr off)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11
  runtime_heapArena *v6; // r0
  runtime_mspan_0 *v7; // r0
  uintptr v8; // r0
  uintptr v9; // r1
  unsigned int v10; // r2
  int v11; // r3
  string s; // [sp+4h] [bp-34h]
  string sa; // [sp+4h] [bp-34h]
  string sb; // [sp+4h] [bp-34h]
  string sc; // [sp+4h] [bp-34h]
  string sd; // [sp+4h] [bp-34h]
  string se; // [sp+4h] [bp-34h]
  string sf; // [sp+4h] [bp-34h]
  unsigned __int8 s_4; // [sp+8h] [bp-30h]
  char s_4a; // [sp+8h] [bp-30h]
  unsigned __int8 state; // [sp+Fh] [bp-29h]
  uintptr v; // [sp+10h] [bp-28h]
  runtime_mspan_0 *v_4; // [sp+14h] [bp-24h]
  uintptr size; // [sp+18h] [bp-20h]
  uintptr sizea; // [sp+18h] [bp-20h]
  uintptr i; // [sp+1Ch] [bp-1Ch]
  __int32 len; // [sp+20h] [bp-18h]
  uintptr elemsize; // [sp+24h] [bp-14h]
  unsigned int spanclass; // [sp+28h] [bp-10h]
  uintptr limit; // [sp+2Ch] [bp-Ch]
  unsigned int v31; // [sp+2Ch] [bp-Ch]
  uint8 *str; // [sp+30h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(char *)runtime_mheap_.arenas[0];
  v6 = (*runtime_mheap_.arenas[0])[obj >> 22];
  if ( v6 )
  {
    v7 = v6->spans[(obj >> 13) & 0x1FF];
  }
  else
  {
    v7 = nullptr;
  }

  v_4 = v7;
  runtime_printlock();
  runtime_printstring(label);
  runtime_printstring((string)(*(unsigned int *)asc_30488 | 0x100000000LL));
  runtime_printhex(obj);
  runtime_printunlock();
  if ( !v_4 )
  {
    runtime_printlock();
    sf.str = (uint8 *)" s=nil\n";
    sf.len = 7;
    runtime_printstring(sf);
    runtime_printunlock();
    return;
  }

  limit = v_4->limit;
  spanclass = v_4->spanclass;
  elemsize = v_4->elemsize;
  v = v_4->startAddr;
  runtime_printlock();
  s.str = (uint8 *)" s.base()=";
  s.len = 10;
  runtime_printstring(s);
  runtime_printhex(v);
  sa.str = (uint8 *)" s.limit=";
  sa.len = 9;
  runtime_printstring(sa);
  runtime_printhex(limit);
  sb.str = (uint8 *)" s.spanclass=";
  sb.len = 13;
  runtime_printstring(sb);
  runtime_printuint(spanclass);
  sc.str = (uint8 *)" s.elemsize=";
  sc.len = 12;
  runtime_printstring(sc);
  runtime_printuint(elemsize);
  sd.str = (uint8 *)" s.state=";
  sd.len = 9;
  runtime_printstring(sd);
  runtime_printunlock();
  internal_runtime_atomic_Load8();
  if ( s_4 >= runtime_mSpanStateNames.len )
  {
    state = s_4;
    runtime_printlock();
    se.str = (uint8 *)"unknown(";
    se.len = 8;
    runtime_printstring(se);
    runtime_printuint(state);
    runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
  }
  else
  {
    str = runtime_mSpanStateNames.array[s_4].str;
    len = runtime_mSpanStateNames.array[s_4].len;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(len, (unsigned int)str));
    runtime_printnl();
  }

  runtime_printunlock();
  size = v_4->elemsize;
  internal_runtime_atomic_Load8();
  if ( s_4a == 2 )
  {
    v8 = size;
    if ( !size )
    {
      v9 = off;
      v8 = off + 4;
      goto LABEL_x2E0;
    }
  }
  else
  {
    v8 = size;
  }

  v9 = off;

LABEL_x2E0:
  sizea = v8;
  v10 = 0;
  v11 = 0;
  while ( v8 > v10 )
  {
    if ( v10 < 512 || v10 > v9 - 64 && v10 < v9 + 64 )
    {
      i = v10;
      if ( v11 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)"3\x8E0\x00D" | 0x500000000LL));
        runtime_printunlock();
        v10 = i;
      }

      v31 = *(_DWORD *)(v10 + obj);
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"D" | 0x300000000LL));
      runtime_printstring(label);
      runtime_printstring((string)(*(unsigned int *)asc_304BC | 0x100000000LL));
      runtime_printuint(i);
      runtime_printstring((string)(*(unsigned int *)"\xAF\x8B0" | 0x400000000LL));
      runtime_printhex(v31);
      runtime_printunlock();
      if ( off == i )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)"\x0F\x8C0" | 0x400000000LL));
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printnl();
      runtime_printunlock();
      v8 = sizea;
      v9 = off;
      v10 = i;
      v11 = 0;
    }
    else
    {
      v11 = 1;
    }

    v10 += 4;
  }

  if ( v11 )
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"3\x8E0\x00D" | 0x500000000LL));
    runtime_printunlock();
  }
}
