// runtime.moduledataverify1
void __gostk runtime_moduledataverify1(runtime_moduledata_0 *datap)
{
  int v1; // r10
  int v2; // r1
  runtime_moduledata_0 *v3; // r2
  runtime_pcHeader *pcHeader; // r3
  unsigned __int32 v5; // r1
  runtime_functab *array; // r3
  signed __int32 v7; // r4
  signed int k; // r0
  signed __int32 v9; // r5
  runtime_functab *v10; // r6
  runtime_functab *v11; // r9
  unsigned __int32 v12; // r1
  unsigned __int32 funcoff; // r3
  uint8 *v14; // r6
  unsigned __int32 v15; // r7
  uint8 *v16; // r3
  string v17; // r0
  const char *v18; // r4
  unsigned __int32 v19; // r1
  runtime_functab *v20; // r3
  signed int v21; // r0
  runtime_moduledata_0 *v22; // r1
  unsigned __int32 v23; // r2
  runtime_moduledata_0 *v24; // r0
  runtime_modulehash *v25; // r3
  signed __int32 m; // r4
  uint32 v27; // r4
  uint32 v28; // r0
  signed __int32 v29; // r1
  signed __int32 v30; // r1
  uint32 v31; // r0
  uint32 v32; // r0
  string mda; // [sp+4h] [bp-80h]
  string mdb; // [sp+4h] [bp-80h]
  runtime_moduledata_0 *md; // [sp+4h] [bp-80h]
  string mdc; // [sp+4h] [bp-80h]
  string mdd; // [sp+4h] [bp-80h]
  string mde; // [sp+4h] [bp-80h]
  string mdf; // [sp+4h] [bp-80h]
  string mdg; // [sp+4h] [bp-80h]
  string mdh; // [sp+4h] [bp-80h]
  string mdi; // [sp+4h] [bp-80h]
  string mdj; // [sp+4h] [bp-80h]
  string mdk; // [sp+4h] [bp-80h]
  string mdl; // [sp+4h] [bp-80h]
  string mdm; // [sp+4h] [bp-80h]
  string mdn; // [sp+4h] [bp-80h]
  string mdo; // [sp+4h] [bp-80h]
  string mdp; // [sp+4h] [bp-80h]
  string mdq; // [sp+4h] [bp-80h]
  string mdr; // [sp+4h] [bp-80h]
  string mds; // [sp+4h] [bp-80h]
  string mdt; // [sp+4h] [bp-80h]
  int32 nameOff; // [sp+8h] [bp-7Ch]
  string v55; // [sp+Ch] [bp-78h]
  uintptr v56; // [sp+Ch] [bp-78h]
  uintptr v57; // [sp+Ch] [bp-78h]
  string v58; // [sp+Ch] [bp-78h]
  char v59; // [sp+10h] [bp-74h]
  unsigned __int32 nftab; // [sp+1Ch] [bp-68h]
  uintptr min; // [sp+20h] [bp-64h]
  unsigned __int32 j; // [sp+28h] [bp-5Ch]
  unsigned int i; // [sp+2Ch] [bp-58h]
  __int32 v64; // [sp+30h] [bp-54h]
  unsigned int ptrSize; // [sp+34h] [bp-50h]
  unsigned int minLC; // [sp+38h] [bp-4Ch]
  unsigned int pad2; // [sp+3Ch] [bp-48h]
  uintptr maxpc; // [sp+40h] [bp-44h]
  uintptr text; // [sp+40h] [bp-44h]
  uintptr minpc; // [sp+48h] [bp-3Ch]
  uintptr textStart; // [sp+48h] [bp-3Ch]
  uint32 entryoff; // [sp+4Ch] [bp-38h]
  unsigned int pad1; // [sp+4Ch] [bp-38h]
  unsigned __int32 v74; // [sp+50h] [bp-34h]
  __int32 v75; // [sp+50h] [bp-34h]
  __int32 v76; // [sp+50h] [bp-34h]
  __int32 len; // [sp+50h] [bp-34h]
  uint32 v; // [sp+54h] [bp-30h]
  uint32 va; // [sp+54h] [bp-30h]
  uint32 vb; // [sp+54h] [bp-30h]
  string s_4; // [sp+60h] [bp-24h]
  runtime_moduledata_0 *v82; // [sp+68h] [bp-1Ch]
  int v83; // [sp+6Ch] [bp-18h]
  int32 *v84; // [sp+70h] [bp-14h]
  uint8 *v85; // [sp+80h] [bp-4h]
  uint8 *v86; // [sp+80h] [bp-4h]
  uint8 *v87; // [sp+80h] [bp-4h]
  uint8 *str; // [sp+80h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = datap;
  pcHeader = datap->pcHeader;
  v = datap->pcHeader->magic;
  if ( v != -15
    || pcHeader->pad1
    || pcHeader->pad2
    || pcHeader->minLC != 4
    || pcHeader->ptrSize != 4
    || datap->text != pcHeader->textStart )
  {
    pad1 = pcHeader->pad1;
    pad2 = pcHeader->pad2;
    minLC = pcHeader->minLC;
    ptrSize = pcHeader->ptrSize;
    textStart = pcHeader->textStart;
    text = datap->text;
    str = datap->pluginpath.str;
    len = datap->pluginpath.len;
    runtime_printlock();
    mdl.str = (uint8 *)"runtime: pcHeader: magic= ";
    mdl.len = 26;
    runtime_printstring(mdl);
    runtime_printhex(v);
    mdm.str = (uint8 *)" pad1= ";
    mdm.len = 7;
    runtime_printstring(mdm);
    runtime_printuint(pad1);
    mdn.str = (uint8 *)" pad2= ";
    mdn.len = 7;
    runtime_printstring(mdn);
    runtime_printuint(pad2);
    mdo.str = (uint8 *)" minLC= ";
    mdo.len = 8;
    runtime_printstring(mdo);
    runtime_printuint(minLC);
    mdp.str = (uint8 *)" ptrSize= ";
    mdp.len = 10;
    runtime_printstring(mdp);
    runtime_printuint(ptrSize);
    mdq.str = (uint8 *)" pcHeader.textStart= ";
    mdq.len = 21;
    runtime_printstring(mdq);
    runtime_printhex(textStart);
    mdr.str = (uint8 *)" text= ";
    mdr.len = 7;
    runtime_printstring(mdr);
    runtime_printhex(text);
    mds.str = (uint8 *)" pluginpath= ";
    mds.len = 13;
    runtime_printstring(mds);
    runtime_printstring((string)__PAIR64__(len, (unsigned int)str));
    runtime_printnl();
    runtime_printunlock();
    mdt.str = (uint8 *)"invalid function symbol table";
    mdt.len = 29;
    runtime_throw(mdt);
  }

  v5 = datap->ftab.len;
  array = datap->ftab.array;
  v7 = v5 - 1;
  for ( k = 0; k < v7; ++k )
  {
    v9 = k + 1;
    v10 = &array[k];
    if ( v5 <= k + 1 )
    {
      runtime_panicIndex();
    }

    v11 = &array[v9];
    if ( v11->entryoff < array[k].entryoff )
    {
      v12 = datap->pclntable.len;
      funcoff = v10->funcoff;
      if ( v12 > funcoff )
      {
        v14 = datap->pclntable.array;
        v15 = v11->funcoff;
        v16 = &v14[funcoff];
        if ( v15 < v12 )
        {
          i = k;
          v74 = k + 1;
          if ( v7 > v9 )
          {
            v85 = v16;
            v17 = runtime__ptr_moduledata_funcName(datap, *(_DWORD *)&v14[v15 + 4]);
            v3 = datap;
            v16 = v85;
            v18 = (const char *)v17.str;
          }
          else
          {
            v17.len = 3;
            v18 = "end";
          }

          v64 = v17.len;
          v55 = runtime__ptr_moduledata_funcName(v3, *((_DWORD *)v16 + 1));
          v19 = datap->ftab.len;
          if ( i < v19 )
          {
            v20 = datap->ftab.array;
            if ( v19 > v74 )
            {
              va = v20[i].entryoff;
              entryoff = v20[v74].entryoff;
              v86 = datap->pluginpath.str;
              v75 = datap->pluginpath.len;
              runtime_printlock();
              mda.str = (uint8 *)"function symbol table not sorted by PC offset: ";
              mda.len = 47;
              runtime_printstring(mda);
              runtime_printhex(va);
              runtime_printsp();
              runtime_printstring(v55);
              runtime_printstring((string)(*(unsigned int *)"b\x8A0" | 0x300000000LL));
              runtime_printhex(entryoff);
              runtime_printsp();
              runtime_printstring((string)__PAIR64__(v64, (unsigned int)v18));
              mdb.str = (uint8 *)" , plugin: ";
              mdb.len = 11;
              runtime_printstring(mdb);
              runtime_printstring((string)__PAIR64__(v75, (unsigned int)v86));
              runtime_printnl();
              runtime_printunlock();
              v21 = i;
              v22 = datap;
              v23 = 0;
              while ( (int)v23 <= v21 )
              {
                if ( v23 >= v22->ftab.len )
                {
                  v30 = v22->ftab.len;
                  runtime_panicIndex();
                }

                v27 = v22->ftab.array[v23].funcoff;
                if ( v22->pclntable.len <= v27 )
                {
                  v28 = v22->ftab.array[v23].funcoff;
                  v29 = v22->pclntable.len;
                  runtime_panicIndexU();
                }

                j = v23;
                v58 = runtime__ptr_moduledata_funcName(v22, *(_DWORD *)&v22->pclntable.array[v27 + 4]);
                if ( j >= datap->ftab.len )
                {
                  runtime_panicIndex();
                }

                vb = datap->ftab.array[j].entryoff;
                runtime_printlock();
                runtime_printstring((string)(*(unsigned int *)"S\x89" | 0x200000000LL));
                runtime_printhex(vb);
                runtime_printsp();
                runtime_printstring(v58);
                runtime_printnl();
                runtime_printunlock();
                v23 = j + 1;
                v21 = i;
                v22 = datap;
              }

              mdk.str = (uint8 *)"invalid runtime symbol table";
              mdk.len = 28;
              runtime_throw(mdk);
            }

            runtime_panicIndex();
          }

          runtime_panicIndex();
        }

        v31 = v11->funcoff;
        runtime_panicIndexU();
      }

      v32 = v10->funcoff;
      runtime_panicIndexU();
    }
  }

  if ( !v5 )
  {
    runtime_panicIndex();
  }

  nftab = v5 - 1;
  v56 = runtime__ptr_moduledata_textAddr(datap, array->entryoff);
  if ( datap->ftab.len <= nftab )
  {
LABEL_xAB10:
    runtime_panicIndex();
  }

  min = v56;
  v57 = runtime__ptr_moduledata_textAddr(datap, datap->ftab.array[nftab].entryoff);
  v24 = datap;
  minpc = datap->minpc;
  if ( minpc != min || datap->maxpc != v57 )
  {
LABEL_xAA48:
    maxpc = v24->maxpc;
    runtime_printlock();
    mdf.str = (uint8 *)"minpc= ";
    mdf.len = 7;
    runtime_printstring(mdf);
    runtime_printhex(minpc);
    mdg.str = (uint8 *)" min= ";
    mdg.len = 6;
    runtime_printstring(mdg);
    runtime_printhex(min);
    mdh.str = (uint8 *)" maxpc= ";
    mdh.len = 8;
    runtime_printstring(mdh);
    runtime_printhex(maxpc);
    mdi.str = (uint8 *)" max= ";
    mdi.len = 6;
    runtime_printstring(mdi);
    runtime_printhex(v57);
    runtime_printnl();
    runtime_printunlock();
    mdj.str = (uint8 *)"minpc or maxpc invalid";
    mdj.len = 22;
    runtime_throw(mdj);
    goto LABEL_xAB10;
  }

  v25 = datap->modulehashes.array;
  for ( m = datap->modulehashes.len; m > 0; --m )
  {
    ((void (__gostk *)(runtime_moduledata_0 *, int32))loc_8F0AC)(md, nameOff);
    if ( v84[1] == v83 )
    {
      md = v82;
      nameOff = *v84;
      runtime_memequal();
      if ( v59 )
      {
        continue;
      }
    }

    v87 = datap->modulename.str;
    v76 = datap->modulename.len;
    runtime_printlock();
    mdc.str = (uint8 *)"abi mismatch detected between ";
    mdc.len = 30;
    runtime_printstring(mdc);
    runtime_printstring((string)__PAIR64__(v76, (unsigned int)v87));
    mdd.str = (uint8 *)" and ";
    mdd.len = 5;
    runtime_printstring(mdd);
    runtime_printstring(s_4);
    runtime_printnl();
    runtime_printunlock();
    mde.str = (uint8 *)"abi mismatch";
    mde.len = 12;
    runtime_throw(mde);
    goto LABEL_xAA48;
  }
}
