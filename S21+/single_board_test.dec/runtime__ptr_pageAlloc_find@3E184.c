// runtime.(*pageAlloc).find
retval_3E184 __gostk runtime__ptr_pageAlloc_find(runtime_pageAlloc *p, uintptr npages)
{
  int v2; // r10
  int v3; // r1
  runtime_pageAlloc *v4; // r3
  char array; // t1
  int v6; // r0
  unsigned int v7; // r1
  int v8; // r2
  signed int v9; // r4
  unsigned int v10; // r5
  uint v11; // r8
  int v12; // r12
  unsigned int v13; // lr
  unsigned int cap; // r7
  uint v15; // r2
  unsigned __int64 *v16; // r1
  int v17; // r8
  uintptr v18; // r7
  uint v19; // r3
  uintptr v20; // r7
  char *v21; // r8
  int v22; // r3
  uintptr v23; // r7
  uint v24; // r9
  runtime_pallocData *v25; // r0
  int v26; // r11
  uintptr v27; // r0
  unsigned __int64 *v28; // r1
  int v29; // r2
  unsigned int v30; // r1
  int v31; // r3
  int v32; // r1
  int i; // r2
  uintptr v34; // r1
  uint v35; // r9
  unsigned int v36; // r4
  uintptr v37; // r6
  uintptr v38; // r6
  bool v39; // zf
  unsigned int v40; // r3
  unsigned int v41; // r6
  bool v42; // cf
  unsigned int v43; // r4
  int v44; // r6
  int v45; // r3
  int v46; // r5
  int v47; // r4
  int j; // r0
  unsigned int v49; // r1
  int v50; // r3
  unsigned int v51; // r4
  int v52; // r5
  int v53; // r4
  int v54; // r3
  int v55; // r2
  string b; // [sp+4h] [bp-A4h]
  string ba; // [sp+4h] [bp-A4h]
  string bb; // [sp+4h] [bp-A4h]
  string bc; // [sp+4h] [bp-A4h]
  string bd; // [sp+4h] [bp-A4h]
  string be; // [sp+4h] [bp-A4h]
  string bf; // [sp+4h] [bp-A4h]
  string bg; // [sp+4h] [bp-A4h]
  string bh; // [sp+4h] [bp-A4h]
  string bi; // [sp+4h] [bp-A4h]
  string bj; // [sp+4h] [bp-A4h]
  string bk; // [sp+4h] [bp-A4h]
  string bl; // [sp+4h] [bp-A4h]
  string bm; // [sp+4h] [bp-A4h]
  string bn; // [sp+4h] [bp-A4h]
  runtime_offAddr v71; // [sp+Ch] [bp-9Ch]
  retval_4121C v72; // [sp+10h] [bp-98h]
  int v; // [sp+18h] [bp-90h]
  int v_4; // [sp+1Ch] [bp-8Ch]
  int v75; // [sp+20h] [bp-88h]
  int v76; // [sp+24h] [bp-84h]
  int v77; // [sp+38h] [bp-70h]
  uint logMaxPages; // [sp+40h] [bp-68h]
  int lastSumIdx; // [sp+44h] [bp-64h]
  unsigned int v80; // [sp+48h] [bp-60h]
  signed int v81; // [sp+4Ch] [bp-5Ch]
  int l; // [sp+50h] [bp-58h]
  int j0; // [sp+54h] [bp-54h]
  int v84; // [sp+58h] [bp-50h]
  int v85; // [sp+5Ch] [bp-4Ch]
  unsigned int v86; // [sp+60h] [bp-48h]
  signed int ci; // [sp+64h] [bp-44h]
  signed int cia; // [sp+64h] [bp-44h]
  runtime_offAddr v89; // [sp+68h] [bp-40h] BYREF
  uintptr a; // [sp+6Ch] [bp-3Ch]
  int entriesPerBlock; // [sp+70h] [bp-38h]
  uint base; // [sp+74h] [bp-34h]
  uintptr addr; // [sp+78h] [bp-30h]
  unsigned int v94; // [sp+7Ch] [bp-2Ch]
  uint v95; // [sp+80h] [bp-28h]
  uint v96; // [sp+84h] [bp-24h]
  uintptr v97; // [sp+88h] [bp-20h]
  int v98; // [sp+8Ch] [bp-1Ch]
  unsigned int sum_high4; // [sp+90h] [bp-18h]
  unsigned int sum_low4; // [sp+94h] [bp-14h]
  int v101; // [sp+98h] [bp-10h]
  char *v102; // [sp+9Ch] [bp-Ch]
  void (__gostk *v103)(runtime_offAddr, uintptr); // [sp+A0h] [bp-8h]
  runtime_offAddr *v104; // [sp+A4h] [bp-4h]
  retval_3E184 result; // [sp+B4h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = p;
  array = (char)p->summary[0].array;
  v89.a = runtime_minOffAddr.a;
  a = runtime_maxOffAddr.a;
  v103 = runtime__ptr_pageAlloc_find_func1;
  v104 = &v89;
  v6 = 0;
  v7 = 0;
  v8 = -1;
  v9 = 0;
  v10 = 0;

LABEL_xE204:
  if ( v6 >= 4 )
  {
    if ( v7 >= 1024 )
    {
      runtime_panicIndexU();
    }

    cia = v7;
    v25 = (runtime_pallocData *)v4->chunks[0];
    v26 = SLOBYTE(v25->pallocBits[0]);
    v72 = runtime__ptr_pallocBits_find((runtime_pallocBits *)&v25[v7], npages, 0);
    if ( v72._r0 != -1 )
    {
      addr = (v72._r0 << 13) + (cia << 22);
      ((void (__gostk *)(uint, uint))v103)(
        (v72._r1 << 13) + (cia << 22),
        ((cia + 1) << 22) - ((v72._r1 << 13) + (cia << 22)));
      v27 = runtime__ptr_pageAlloc_findMappedAddr(p, v89).a;
      result._r0 = addr;
      result._r1.a = v27;
      return result;
    }

    if ( (unsigned int)cia >= p->summary[3].len )
    {
      runtime_panicIndex();
    }

    v28 = p->summary[3].array;
    v29 = HIDWORD(v28[cia]);
    v30 = v28[cia];
    if ( v29 >= 0 )
    {
      v31 = v30 & 0x3FFFF;
    }
    else
    {
      v31 = 262144;
    }

    if ( v29 >= 0 )
    {
      v32 = ((v30 >> 18) | (v29 << 14)) & 0x3FFFF;
    }
    else
    {
      v32 = 262144;
    }

    v_4 = v32;
    v75 = v31;
    if ( v29 >= 0 )
    {
      goto LABEL_xE4FC;
    }

    for ( i = 262144; ; i = ((unsigned int)v29 >> 4) & 0x3FFFF )
    {
      v = i;
      runtime_printlock();
      b.str = (uint8 *)"runtime: summary[";
      b.len = 17;
      runtime_printstring(b);
      v101 = cia >> 31;
      runtime_printint(3);
      runtime_printstring((string)(*(unsigned int *)"I\x89" | 0x200000000LL));
      runtime_printint(__SPAIR64__(v101, cia));
      ba.str = (uint8 *)"] = (";
      ba.len = 5;
      runtime_printstring(ba);
      runtime_printuint((unsigned int)v75);
      runtime_printstring((string)(*(unsigned int *)asc_3EA30 | 0x200000000LL));
      runtime_printuint((unsigned int)v_4);
      runtime_printstring((string)(*(unsigned int *)asc_3EA30 | 0x200000000LL));
      runtime_printuint((unsigned int)v);
      runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
      runtime_printunlock();
      runtime_printlock();
      bb.str = (uint8 *)"runtime: npages = ";
      bb.len = 18;
      runtime_printstring(bb);
      runtime_printuint(npages);
      runtime_printnl();
      runtime_printunlock();
      bc.str = (uint8 *)"bad summary data";
      bc.len = 16;
      runtime_throw(bc);

LABEL_xE4FC:
      ;
    }
  }

  lastSumIdx = v8;
  v11 = runtime_levelBits[v6];
  v12 = 1 << v11;
  v13 = v7 << v11;
  cap = v4->summary[v6].cap;
  v15 = runtime_levelLogPages[v6];
  v16 = v4->summary[v6].array;
  if ( v11 >= 256 )
  {
    v12 = 0;
    v13 = 0;
  }

  if ( cap < v13 + v12 )
  {
    v55 = v4->summary[v6].cap;
    runtime_panicSliceAcap();
  }

  if ( v13 > v13 + v12 )
  {
    runtime_panicSliceB();
  }

  v17 = ((int)(v13 - cap) >> 31) & (8 * v13);
  v18 = v4->searchAddr.a;
  v19 = runtime_levelShift[v6];
  v20 = v18 >> v19;
  v21 = (char *)v16 + v17;
  if ( v19 >= 256 )
  {
    v20 = 0;
  }

  if ( v13 == (-v12 & v20) )
  {
    v22 = (v12 - 1) & v20;
  }
  else
  {
    v22 = 0;
  }

  l = v6;
  entriesPerBlock = v12;
  logMaxPages = v15;
  ci = v13;
  v102 = v21;
  j0 = v22;
  v81 = v9;
  v80 = v10;
  v23 = 0;
  v24 = 0;
  while ( 1 )
  {
    if ( v22 >= v12 )
    {
      goto LABEL_xE748;
    }

    if ( v22 >= (unsigned int)v12 )
    {
      goto LABEL_xEC48;
    }

    sum_low4 = *(_DWORD *)&v21[8 * v22];
    sum_high4 = *(_DWORD *)&v21[8 * v22 + 4];
    if ( sum_high4 == 0 && sum_low4 == 0 )
    {
      v34 = 0;
      goto LABEL_xE53C;
    }

    v85 = v22;
    base = v24;
    v86 = v22 + v13;
    v35 = runtime_levelShift[v6];
    ((void (*)(void))v103)();
    v36 = (sum_high4 & 2147483648) == 0 ? sum_low4 & 0x3FFFF : 262144;
    v37 = v23 + v36;
    if ( npages <= v23 + v36 )
    {
      break;
    }

    if ( (sum_high4 & 2147483648) == 0 )
    {
      v38 = ((sum_low4 >> 18) | (sum_high4 << 14)) & 0x3FFFF;
    }
    else
    {
      v38 = 262144;
    }

    if ( npages <= v38 )
    {
      v8 = v86;
      v4 = p;
      v6 = l + 1;
      v7 = v86;
      v9 = sum_high4;
      v10 = sum_low4;
      goto LABEL_xE204;
    }

    if ( v23 )
    {
      v40 = logMaxPages;
      v41 = 1 << logMaxPages;
      if ( logMaxPages >= 256 )
      {
        v41 = 0;
      }

      if ( v36 >= v41 )
      {
        v6 = l;
        v22 = v85;
        v10 = v80;
        v21 = v102;
        v12 = entriesPerBlock;
        v13 = ci;
        v34 = v23 + v41;
        v24 = base;
        v9 = v81;
        goto LABEL_xE53C;
      }

      v39 = (sum_high4 & 2147483648) == 0;
    }
    else
    {
      v39 = (sum_high4 & 2147483648) == 0;
      v40 = logMaxPages;
    }

    if ( v39 )
    {
      v43 = (sum_high4 >> 4) & 0x3FFFF;
      v42 = v40 >= 256;
    }
    else
    {
      v42 = v40 >= 256;
      v43 = 262144;
    }

    v44 = (v85 + 1) << v40;
    if ( v42 )
    {
      v44 = 0;
    }

    v24 = v44 - v43;
    v6 = l;
    v22 = v85;
    v10 = v80;
    v21 = v102;
    v12 = entriesPerBlock;
    v13 = ci;
    v34 = v43;
    v9 = v81;

LABEL_xE53C:
    ++v22;
    v23 = v34;
  }

  if ( v23 )
  {
    v24 = base;
  }
  else
  {
    v24 = v85 << logMaxPages;
    if ( logMaxPages >= 256 )
    {
      v24 = 0;
    }
  }

  v6 = l;
  v9 = v81;
  v10 = v80;
  v13 = ci;
  v23 = v37;

LABEL_xE748:
  if ( npages <= v23 )
  {
    base = v24;
    v96 = runtime_levelShift[v6];
    v94 = v13 << v96;
    v71.a = runtime__ptr_pageAlloc_findMappedAddr(p, v89).a;
    v49 = v94;
    if ( v96 >= 256 )
    {
      v49 = 0;
    }

    result._r0 = v49 + (base << 13);
    result._r1 = v71;
  }
  else
  {
    if ( v6 )
    {
      if ( v9 >= 0 )
      {
        v45 = v10 & 0x3FFFF;
      }
      else
      {
        v45 = 262144;
      }

      if ( v9 >= 0 )
      {
        v46 = ((v10 >> 18) | (v9 << 14)) & 0x3FFFF;
      }
      else
      {
        v46 = 262144;
      }

      v77 = v45;
      if ( v9 >= 0 )
      {
        v47 = ((unsigned int)v9 >> 4) & 0x3FFFF;
      }
      else
      {
        v47 = 262144;
      }

      runtime_printlock();
      bd.str = (uint8 *)"runtime: summary[";
      bd.len = 17;
      runtime_printstring(bd);
      v101 = lastSumIdx >> 31;
      runtime_printint(l - 1);
      runtime_printstring((string)(*(unsigned int *)"I\x89" | 0x200000000LL));
      runtime_printint(__SPAIR64__(v101, lastSumIdx));
      runtime_printstring((string)(*(unsigned int *)"\x17\x8C0" | 0x400000000LL));
      runtime_printuint((unsigned int)v77);
      runtime_printstring((string)(*(unsigned int *)asc_3EA30 | 0x200000000LL));
      runtime_printuint((unsigned int)v46);
      runtime_printstring((string)(*(unsigned int *)asc_3EA30 | 0x200000000LL));
      runtime_printuint((unsigned int)v47);
      runtime_printnl();
      runtime_printunlock();
      runtime_printlock();
      be.str = (uint8 *)"runtime: level = ";
      be.len = 17;
      runtime_printstring(be);
      v101 = l >> 31;
      runtime_printint(l);
      bf.str = (uint8 *)", npages = ";
      bf.len = 11;
      runtime_printstring(bf);
      runtime_printuint(npages);
      bg.str = (uint8 *)", j0 = ";
      bg.len = 7;
      runtime_printstring(bg);
      runtime_printint(j0);
      runtime_printnl();
      runtime_printunlock();
      v98 = ci >> 31;
      v97 = p->searchAddr.a;
      runtime_printlock();
      bh.str = (uint8 *)"runtime: p.searchAddr = ";
      bh.len = 24;
      runtime_printstring(bh);
      runtime_printhex(v97);
      bi.str = (uint8 *)", i = ";
      bi.len = 6;
      runtime_printstring(bi);
      runtime_printint(__SPAIR64__(v98, ci));
      runtime_printnl();
      runtime_printunlock();
      v96 = runtime_levelShift[l];
      v95 = runtime_levelBits[l];
      runtime_printlock();
      bj.str = (uint8 *)"runtime: levelShift[level] = ";
      bj.len = 29;
      runtime_printstring(bj);
      runtime_printuint(v96);
      bk.str = (uint8 *)", levelBits[level] = ";
      bk.len = 21;
      runtime_printstring(bk);
      runtime_printuint(v95);
      runtime_printnl();
      runtime_printunlock();
      for ( j = 0; j < entriesPerBlock; j = v84 + 1 )
      {
        v50 = *(_DWORD *)&v102[8 * j + 4];
        v51 = *(_DWORD *)&v102[8 * j];
        if ( v50 >= 0 )
        {
          v52 = v51 & 0x3FFFF;
        }
        else
        {
          v52 = 262144;
        }

        if ( v50 >= 0 )
        {
          v53 = ((v51 >> 18) | (v50 << 14)) & 0x3FFFF;
        }
        else
        {
          v53 = 262144;
        }

        v84 = j;
        if ( v50 >= 0 )
        {
          v54 = ((unsigned int)v50 >> 4) & 0x3FFFF;
        }
        else
        {
          v54 = 262144;
        }

        v76 = v54;
        runtime_printlock();
        bl.str = (uint8 *)"runtime: summary[";
        bl.len = 17;
        runtime_printstring(bl);
        runtime_printint(__SPAIR64__(v101, l));
        runtime_printstring((string)(*(unsigned int *)"I\x89" | 0x200000000LL));
        runtime_printint(v84 + ci);
        bm.str = (uint8 *)"] = (";
        bm.len = 5;
        runtime_printstring(bm);
        runtime_printuint((unsigned int)v52);
        runtime_printstring((string)(*(unsigned int *)asc_3EC90 | 0x200000000LL));
        runtime_printuint((unsigned int)v53);
        runtime_printstring((string)(*(unsigned int *)asc_3EC90 | 0x200000000LL));
        runtime_printuint((unsigned int)v76);
        runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
        runtime_printunlock();
      }

      bn.str = (uint8 *)"bad summary data";
      bn.len = 16;
      runtime_throw(bn);

LABEL_xEC48:
      runtime_panicIndex();
    }

    result._r0 = 0;
    result._r1 = runtime_maxOffAddr;
  }

  return result;
}
