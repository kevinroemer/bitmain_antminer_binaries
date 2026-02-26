// runtime.(*pageAlloc).alloc
retval_3EE18 __gostk runtime__ptr_pageAlloc_alloc(runtime_pageAlloc *p, uintptr npages)
{
  int v2; // r10
  int v3; // r1
  uintptr a; // r3
  uint v5; // r4
  uintptr v6; // r0
  unsigned __int64 *array; // r1
  int v8; // r3
  unsigned int v9; // r1
  uintptr v10; // r1
  runtime_pallocData *v11; // r1
  int v12; // r11
  uint base; // r0
  uintptr v14; // r1
  uintptr v15; // r2
  string b; // [sp+4h] [bp-24h]
  string ba; // [sp+4h] [bp-24h]
  string bb; // [sp+4h] [bp-24h]
  string bc; // [sp+4h] [bp-24h]
  string bd; // [sp+4h] [bp-24h]
  retval_3E184 v21; // [sp+Ch] [bp-1Ch]
  retval_4121C v22; // [sp+10h] [bp-18h]
  uint max; // [sp+18h] [bp-10h]
  runtime_offAddr searchAddr; // [sp+1Ch] [bp-Ch]
  uintptr v_4; // [sp+24h] [bp-4h]
  uintptr v_4a; // [sp+24h] [bp-4h]
  uintptr v_4b; // [sp+24h] [bp-4h]
  retval_3EE18 result; // [sp+34h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 12);
  a = p->searchAddr.a;
  if ( p->end <= a >> 22 )
  {
    result.addr = 0;
    result.scav = 0;
    return result;
  }

  v5 = (a & (unsigned int)&byte_3FFFFF) >> 13;
  if ( npages <= 512 - v5 )
  {
    v6 = a >> 22;
    if ( p->summary[3].len <= a >> 22 )
    {
      goto LABEL_xF078;
    }

    array = p->summary[3].array;
    v8 = HIDWORD(array[v6]);
    v9 = array[v6];
    if ( v8 >= 0 )
    {
      v10 = ((v9 >> 18) | (v8 << 14)) & 0x3FFFF;
    }
    else
    {
      v10 = 262144;
    }

    if ( npages <= v10 )
    {
      v_4 = v6;
      max = v10;
      v11 = (runtime_pallocData *)p->chunks[0];
      v12 = SLOBYTE(v11->pallocBits[0]);
      v22 = runtime__ptr_pallocBits_find((runtime_pallocBits *)&v11[v6], npages, v5);
      if ( v22._r0 != -1 )
      {
        base = (v22._r0 << 13) + (v_4 << 22);
        v14 = (v22._r1 << 13) + (v_4 << 22);

LABEL_xEF34:
        v_4a = base;
        searchAddr.a = v14;
        v15 = runtime__ptr_pageAlloc_allocRange(p, base, npages);
        if ( searchAddr.a > p->searchAddr.a )
        {
          p->searchAddr = searchAddr;
        }

        result.addr = v_4a;
        result.scav = v15;
        return result;
      }

      runtime_printlock();
      b.str = (uint8 *)"runtime: max = ";
      b.len = 15;
      runtime_printstring(b);
      runtime_printuint(max);
      ba.str = (uint8 *)", npages = ";
      ba.len = 11;
      runtime_printstring(ba);
      runtime_printuint(npages);
      runtime_printnl();
      runtime_printunlock();
      v_4b = p->searchAddr.a;
      runtime_printlock();
      bb.str = (uint8 *)"runtime: searchIdx = ";
      bb.len = 21;
      runtime_printstring(bb);
      runtime_printuint((v_4b & (unsigned int)&byte_3FFFFF) >> 13);
      bc.str = (uint8 *)", p.searchAddr = ";
      bc.len = 17;
      runtime_printstring(bc);
      runtime_printhex(v_4b);
      runtime_printnl();
      runtime_printunlock();
      bd.str = (uint8 *)"bad summary data";
      bd.len = 16;
      runtime_throw(bd);

LABEL_xF078:
      runtime_panicIndexU();
    }
  }

  v21 = runtime__ptr_pageAlloc_find(p, npages);
  base = v21._r0;
  if ( v21._r0 )
  {
    v14 = v21._r1.a;
    goto LABEL_xEF34;
  }

  if ( npages == 1 )
  {
    p->searchAddr = runtime_maxOffAddr;
  }

  result.addr = 0;
  result.scav = 0;
  return result;
}
