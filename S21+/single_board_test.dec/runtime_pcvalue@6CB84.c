// runtime.pcvalue
// local variable allocation has failed, the output may be wrong!
retval_6CB84 __gostk runtime_pcvalue(runtime_funcInfo_1 f, uint32 off, uintptr targetpc, bool strict)
{
  int v4; // r10
  int v5; // r1
  int v6; // r4
  int v7; // r5
  int i; // r1
  int v9; // r5
  uint32 len; // r1
  uint8 *array; // r2
  uint32 entryOff; // r7
  uintptr v13; // r0
  signed __int32 v14; // r2
  unsigned int v15; // r3
  __int32 v16; // r4
  uint8 *v17; // r0
  uintptr v18; // r1
  signed __int32 v19; // r2
  signed __int32 cap; // r3
  signed __int32 v21; // r5
  uintptr v22; // r1
  int v23; // r0
  int v24; // r1
  int v25; // r2
  unsigned int v26; // r5
  unsigned int v27; // r3
  int v28; // r3
  uintptr *v29; // r7
  unsigned int v30; // r3
  uintptr v31; // r5
  uintptr v32; // r8
  uintptr v33; // r9
  uintptr *v34; // r2
  int32 v35; // r2
  uintptr v36; // r1
  int v37; // r2
  uint32 v38; // r1
  uint8 *v39; // r3
  uint32 v40; // r7
  unsigned int v41; // r0
  unsigned int v42; // r1
  __int32 j; // r2
  uintptr v44; // r1
  uintptr v45; // r6
  _DWORD *v46; // r7
  int32 v47; // r0
  uintptr v48; // r1
  int v49; // r2
  string md; // [sp+4h] [bp-60h]
  string mda; // [sp+4h] [bp-60h]
  _slice_uint8 mdb; // [sp+4h] [bp-60h]
  string mdc; // [sp+4h] [bp-60h]
  string mdd; // [sp+4h] [bp-60h]
  string mde; // [sp+4h] [bp-60h]
  runtime_moduledata_0 *mdf; // [sp+4h] [bp-60h]
  string mdg; // [sp+4h] [bp-60h]
  string mdh; // [sp+4h] [bp-60h]
  _slice_uint8 mdi; // [sp+4h] [bp-60h]
  string mdj; // [sp+4h] [bp-60h]
  uint32 off32; // [sp+8h] [bp-5Ch]
  uint32 off32a; // [sp+8h] [bp-5Ch]
  _BYTE off32b[12]; // [sp+8h] [bp-5Ch] OVERLAPPED
  retval_8B39C v64; // [sp+1Ch] [bp-48h]
  retval_8B39C v65; // [sp+1Ch] [bp-48h]
  uintptr v; // [sp+30h] [bp-34h]
  uintptr v_4; // [sp+34h] [bp-30h]
  int32 v68; // [sp+38h] [bp-2Ch] BYREF
  uintptr prevpc; // [sp+3Ch] [bp-28h]
  uintptr v70; // [sp+40h] [bp-24h] BYREF
  unsigned __int64 v71; // [sp+44h] [bp-20h]
  _DWORD v72[3]; // [sp+4Ch] [bp-18h]
  string s; // [sp+58h] [bp-Ch]
  uint8 *v74; // [sp+60h] [bp-4h]
  retval_6CB84 result; // [sp+7Ch] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( off )
  {
    ++*(_DWORD *)(*(_DWORD *)(v4 + 24) + 152);
    v6 = *(_DWORD *)(v4 + 24);
    v7 = *(_DWORD *)(v6 + 768);
    *(_DWORD *)(v6 + 768) = v7 + 1;
    if ( !v7 )
    {
      for ( i = 0; i < 8; ++i )
      {
        v45 = v6 + 512 + (((targetpc >> 2) & 1) << 7);
        v46 = (_DWORD *)(v45 + 16 * i);
        if ( off == v46[1] && targetpc == *(_DWORD *)(v45 + 16 * i) )
        {
          v47 = v46[2];
          v48 = v46[3];
          *(_DWORD *)(v6 + 768) = 0;
          v49 = *(_DWORD *)(v6 + 152);
          *(_DWORD *)(v6 + 152) = v49 - 1;
          if ( v49 == 1 )
          {
            if ( *(_BYTE *)(v4 + 105) )
            {
              *(_DWORD *)(v4 + 8) = -1314;
            }
          }

          result._r0 = v47;
          result._r1 = v48;
          return result;
        }
      }
    }

    *(_DWORD *)(v6 + 768) = v7;
    v9 = *(_DWORD *)(v6 + 152);
    *(_DWORD *)(v6 + 152) = v9 - 1;
    if ( v9 == 1 )
    {
      if ( *(_BYTE *)(v4 + 105) )
      {
        *(_DWORD *)(v4 + 8) = -1314;
      }
    }

    if ( f._func )
    {
      len = f.datap->pctab.len;
      if ( off > len )
      {
        runtime_panicSliceBU();
      }

      v_4 = (targetpc >> 2) & 1;
      array = f.datap->pctab.array;
      HIDWORD(v71) = f.datap->pctab.cap - off;
      entryOff = f._func->entryOff;
      LODWORD(v71) = len - off;
      s.len = (__int32)&array[off & (-HIDWORD(v71) >> 31)];
      v13 = runtime__ptr_moduledata_textAddr(f.datap, entryOff);
      v70 = v13;
      v68 = -1;
      v14 = HIDWORD(v71);
      v15 = v71;
      v16 = s.len;
      while ( 1 )
      {
        prevpc = v13;
        v71 = __PAIR64__(v14, v15);
        s.len = v16;
        v22 = runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff);
        mdb.array = (uint8 *)s.len;
        *(_QWORD *)&mdb.len = v71;
        v64 = runtime_step(mdb, &v70, &v68, v22 == v70);
        v17 = v64.newp.array;
        v19 = v64.newp.len;
        cap = v64.newp.cap;
        if ( !v64.ok )
        {
          break;
        }

        v18 = v70;
        if ( targetpc < v70 )
        {
          ++*(_DWORD *)(*(_DWORD *)(v4 + 24) + 152);
          v23 = *(_DWORD *)(v4 + 24);
          v24 = *(_DWORD *)(v23 + 768);
          *(_DWORD *)(v23 + 768) = v24 + 1;
          if ( v24 )
          {
            v36 = prevpc;
          }
          else
          {
            v25 = *(_DWORD *)(v4 + 24);
            v26 = *(_DWORD *)(v25 + 1084);
            v27 = *(_DWORD *)(v25 + 1080) ^ (*(_DWORD *)(v25 + 1080) << 17);
            v28 = v27 ^ v26 ^ (v27 >> 7) ^ HIWORD(v26);
            v29 = (uintptr *)(v23 + 512 + (v_4 << 7));
            *(_DWORD *)(v25 + 1080) = v26;
            *(_DWORD *)(v25 + 1084) = v28;
            v30 = v26 + v28;
            v31 = v29[1];
            v32 = v29[2];
            v33 = v29[3];
            v30 >>= 29;
            v29[4 * v30] = *v29;
            v34 = &v29[4 * v30];
            v34[1] = v31;
            v34[2] = v32;
            v34[3] = v33;
            v35 = v68;
            *v29 = targetpc;
            v29[1] = off;
            v29[2] = v35;
            v36 = prevpc;
            v29[3] = prevpc;
          }

          --*(_DWORD *)(v23 + 768);
          v37 = *(_DWORD *)(v23 + 152);
          *(_DWORD *)(v23 + 152) = v37 - 1;
          if ( v37 == 1 )
          {
            if ( *(_BYTE *)(v4 + 105) )
            {
              *(_DWORD *)(v4 + 8) = -1314;
            }
          }

          result._r0 = v68;
          result._r1 = v36;
          return result;
        }

LABEL_xCD48:
        v16 = (__int32)v17;
        v13 = v18;
        v21 = v19;
        v14 = cap;
        v15 = v21;
      }

      v72[2] = v64.newp.cap;
      v74 = v64.newp.array;
      v72[1] = v64.newp.len;
      internal_runtime_atomic_Load();
      if ( !off32a && strict )
      {
        *(string *)&off32b[4] = runtime__ptr_moduledata_funcName(f.datap, f._func->nameOff);
        v72[0] = v70;
        s.str = *(uint8 **)&off32b[4];
        runtime_printlock();
        mdc.str = (uint8 *)"runtime: invalid pc-encoded table f=";
        mdc.len = 36;
        runtime_printstring(mdc);
        runtime_printstring((string)__PAIR64__(*(unsigned int *)&off32b[8], (unsigned int)s.str));
        runtime_printstring((string)(*(unsigned int *)"#\x8C0" | 0x400000000LL));
        runtime_printhex(v72[0]);
        mdd.str = (uint8 *)" targetpc=";
        mdd.len = 10;
        runtime_printstring(mdd);
        runtime_printhex(targetpc);
        mde.str = (uint8 *)" tab=";
        mde.len = 5;
        runtime_printstring(mde);
        mdf = (runtime_moduledata_0 *)v74;
        *(_QWORD *)off32b = *(_QWORD *)&v72[1];
        runtime_printslice(*(_slice_uint8 *)&off32b[-4]);
        runtime_printnl();
        runtime_printunlock();
        v38 = f.datap->pctab.len;
        if ( off <= v38 )
        {
          v39 = f.datap->pctab.array;
          HIDWORD(v71) = f.datap->pctab.cap - off;
          v40 = f._func->entryOff;
          LODWORD(v71) = v38 - off;
          s.len = (__int32)&v39[off & (-HIDWORD(v71) >> 31)];
          v70 = runtime__ptr_moduledata_textAddr(f.datap, v40);
          v68 = -1;
          v41 = HIDWORD(v71);
          v42 = v71;
          for ( j = s.len; ; j = s.len )
          {
            v71 = __PAIR64__(v41, v42);
            s.len = j;
            v44 = runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff);
            mdi.array = (uint8 *)s.len;
            *(_QWORD *)&mdi.len = v71;
            v65 = runtime_step(mdi, &v70, &v68, v44 == v70);
            if ( !v65.ok )
            {
              break;
            }

            v72[0] = v70;
            s.len = (__int32)v65.newp.array;
            v71 = *(_QWORD *)&v65.newp.len;
            runtime_printlock();
            mdg.str = (uint8 *)"\tvalue=";
            mdg.len = 7;
            runtime_printstring(mdg);
            runtime_printint(v68);
            mdh.str = (uint8 *)" until pc=";
            mdh.len = 10;
            runtime_printstring(mdh);
            runtime_printhex(v72[0]);
            runtime_printnl();
            runtime_printunlock();
            v41 = HIDWORD(v71);
            v42 = v71;
          }

          mdj.str = (uint8 *)"invalid runtime symbol table";
          mdj.len = 28;
          runtime_throw(mdj);
        }

        runtime_panicSliceBU();
      }

      result._r0 = -1;
      result._r1 = 0;
    }
    else
    {
      if ( strict )
      {
        internal_runtime_atomic_Load();
        if ( !off32 )
        {
          v = runtime__ptr_moduledata_textAddr(f.datap, MEMORY[0]);
          runtime_printlock();
          md.str = (uint8 *)"runtime: no module data for ";
          md.len = 28;
          runtime_printstring(md);
          runtime_printhex(v);
          runtime_printnl();
          runtime_printunlock();
          mda.str = (uint8 *)"no module data";
          mda.len = 14;
          runtime_throw(mda);
          goto LABEL_xCD48;
        }
      }

      result._r0 = -1;
      result._r1 = 0;
    }
  }
  else
  {
    result._r0 = -1;
    result._r1 = 0;
  }

  return result;
}
