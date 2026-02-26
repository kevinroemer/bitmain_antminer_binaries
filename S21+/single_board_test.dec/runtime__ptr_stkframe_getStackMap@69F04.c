// runtime.(*stkframe).getStackMap
retval_69F04 __gostk runtime__ptr_stkframe_getStackMap(runtime_stkframe *frame, bool debug)
{
  runtime_moduledata_0 *npcdata; // r6
  int v3; // r10
  int v4; // r1
  uintptr v5; // r0
  uintptr v6; // r1
  int32 v7; // r0
  _DWORD *p_entryOff; // r4
  int *v9; // r5
  int v10; // r5
  int v11; // r3
  int v12; // r5
  unsigned __int64 v13; // r0
  runtime__func *v14; // r2
  int32 nbit; // r5
  runtime_stackmap *v16; // r3
  int v17; // r3
  int v18; // r0
  runtime_stackObjectRecord *v19; // r2
  string md; // [sp+4h] [bp-70h]
  string mda; // [sp+4h] [bp-70h]
  string mdb; // [sp+4h] [bp-70h]
  string mdc; // [sp+4h] [bp-70h]
  string mdd; // [sp+4h] [bp-70h]
  string mde; // [sp+4h] [bp-70h]
  string mdf; // [sp+4h] [bp-70h]
  string mdg; // [sp+4h] [bp-70h]
  string mdh; // [sp+4h] [bp-70h]
  string mdi; // [sp+4h] [bp-70h]
  string mdj; // [sp+4h] [bp-70h]
  string mdk; // [sp+4h] [bp-70h]
  string mdl; // [sp+4h] [bp-70h]
  string mdm; // [sp+4h] [bp-70h]
  string mdn; // [sp+4h] [bp-70h]
  string mdo; // [sp+4h] [bp-70h]
  retval_12650 tablea; // [sp+Ch] [bp-68h]
  string tableb; // [sp+Ch] [bp-68h]
  string tablec; // [sp+Ch] [bp-68h]
  string tabled; // [sp+Ch] [bp-68h]
  string tablee; // [sp+Ch] [bp-68h]
  uintptr targetpc; // [sp+28h] [bp-4Ch]
  uintptr targetpcb; // [sp+28h] [bp-4Ch]
  uintptr targetpca; // [sp+28h] [bp-4Ch]
  uintptr size; // [sp+2Ch] [bp-48h]
  int32 stackid; // [sp+30h] [bp-44h]
  uintptr n; // [sp+34h] [bp-40h]
  uintptr argp; // [sp+38h] [bp-3Ch]
  uintptr v49; // [sp+38h] [bp-3Ch]
  int v50; // [sp+3Ch] [bp-38h]
  int v51; // [sp+3Ch] [bp-38h]
  int v; // [sp+40h] [bp-34h]
  uint64 va; // [sp+40h] [bp-34h]
  int vb; // [sp+40h] [bp-34h]
  int32 v_4; // [sp+44h] [bp-30h]
  int v_4a; // [sp+44h] [bp-30h]
  runtime_moduledata_0 *datap; // [sp+48h] [bp-2Ch]
  runtime__func *f; // [sp+4Ch] [bp-28h]
  int v59; // [sp+60h] [bp-14h]
  runtime_stackmap *stackmap; // [sp+64h] [bp-10h]
  runtime_stackmap *stkmap; // [sp+68h] [bp-Ch]
  unsigned int v62; // [sp+6Ch] [bp-8h]
  uint8 *v63; // [sp+70h] [bp-4h]
  retval_69F04 locals; // [sp+80h] [bp+Ch]
  unsigned __int64 off32; // 0:^8.8

  v4 = *(_DWORD *)(v3 + 8);
  if ( !frame->continpc )
  {
    locals.locals.n = 0;
    locals.locals.bytedata = nullptr;
    locals.args.n = 0;
    locals.args.bytedata = nullptr;
    locals.objs.array = nullptr;
    locals.objs.len = 0;
    locals.objs.cap = 0;
    return locals;
  }

  targetpc = frame->continpc;
  f = frame->fn._func;
  datap = frame->fn.datap;
  v5 = runtime__ptr_moduledata_textAddr(datap, frame->fn._func->entryOff);
  v6 = targetpc;
  if ( v5 == targetpc )
  {
    v7 = -1;
  }
  else
  {
    targetpcb = targetpc - 1;
    v7 = runtime_pcdatavalue((runtime_funcInfo_1)__PAIR64__((unsigned int)datap, (unsigned int)f), 1u, targetpcb);
    v6 = targetpcb;
  }

  if ( v7 == -1 )
  {
    v7 = 0;
  }

  targetpca = v6;
  stackid = v7;
  if ( frame->varp - frame->sp <= 4 )
  {
    v11 = 0;
    v12 = 0;
  }
  else
  {
    p_entryOff = &f->entryOff;
    npcdata = datap;
    if ( f->nfuncdata > 1u )
    {
      v10 = *(&f[1].nameOff + f->npcdata);
      v9 = v10 == -1 ? nullptr : (int *)(v10 + datap->gofunc);
    }
    else
    {
      v9 = nullptr;
    }

    size = frame->varp - frame->sp;
    if ( !v9 || *v9 <= 0 )
    {
LABEL_xA578:
      tablee = runtime__ptr_moduledata_funcName(npcdata, p_entryOff[1]);
      v49 = frame->varp - size;
      runtime_printlock();
      mdm.str = (uint8 *)"runtime: frame ";
      mdm.len = 15;
      runtime_printstring(mdm);
      runtime_printstring(tablee);
      mdn.str = (uint8 *)" untyped locals ";
      mdn.len = 16;
      runtime_printstring(mdn);
      runtime_printhex(v49);
      runtime_printstring((string)(*(unsigned int *)asc_6A678 | 0x100000000LL));
      runtime_printhex(size);
      runtime_printnl();
      runtime_printunlock();
      mdo.str = (uint8 *)"missing stackmap";
      mdo.len = 16;
      runtime_throw(mdo);
    }

    v11 = v9[1];
    if ( v11 <= 0 )
    {
      v11 = 0;
      v12 = 0;
    }
    else
    {
      stkmap = (runtime_stackmap *)v9;
      if ( v7 < 0 || v7 >= *v9 )
      {
LABEL_xA46C:
        v_4a = v7 >> 31;
        tabled = runtime__ptr_moduledata_funcName(npcdata, p_entryOff[1]);
        vb = stkmap->n;
        v51 = stkmap->n >> 31;
        runtime_printlock();
        mdh.str = (uint8 *)"runtime: pcdata is ";
        mdh.len = 19;
        runtime_printstring(mdh);
        runtime_printint(__SPAIR64__(v_4a, stackid));
        mdi.str = (uint8 *)" and ";
        mdi.len = 5;
        runtime_printstring(mdi);
        runtime_printint(__SPAIR64__(v51, vb));
        mdj.str = (uint8 *)" locals stack map entries for ";
        mdj.len = 30;
        runtime_printstring(mdj);
        runtime_printstring(tabled);
        mdk.str = (uint8 *)" (targetpc=";
        mdk.len = 11;
        runtime_printstring(mdk);
        runtime_printhex(targetpca);
        runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
        runtime_printunlock();
        mdl.str = (uint8 *)"bad symbol table";
        mdl.len = 16;
        runtime_throw(mdl);
        goto LABEL_xA578;
      }

      v12 = (int)v9 + ((v11 + 7) >> 3) * v7 + 8;
    }
  }

  v63 = (uint8 *)v12;
  v_4 = v11;
  off32 = (unsigned __int64)runtime__ptr_stkframe_argMapInternal(frame).argMap;
  v13 = off32;
  if ( (int)off32 <= 0 )
  {
    v14 = f;
    p_entryOff = &datap->pcHeader;
    nbit = off32;
    goto LABEL_xA168;
  }

  if ( !HIDWORD(off32) )
  {
    v14 = f;
    p_entryOff = &datap->pcHeader;
    if ( f->nfuncdata )
    {
      npcdata = (runtime_moduledata_0 *)f->npcdata;
      v17 = *(&f[1].entryOff + (_DWORD)npcdata);
      v16 = v17 == -1 ? nullptr : (runtime_stackmap *)(v17 + datap->gofunc);
    }
    else
    {
      v16 = nullptr;
    }

    if ( v16 && v16->n > 0 )
    {
      stackmap = v16;
      if ( stackid >= 0 && stackid < v16->n )
      {
        nbit = v16->nbit;
        if ( nbit )
        {
          HIDWORD(v13) = &v16->bytedata[((nbit + 7) >> 3) * stackid];
        }
        else
        {
          nbit = 0;
        }

        goto LABEL_xA168;
      }

      tableb = runtime__ptr_moduledata_funcName(datap, f->nameOff);
      v = stackmap->n;
      v50 = stackmap->n >> 31;
      runtime_printlock();
      md.str = (uint8 *)"runtime: pcdata is ";
      md.len = 19;
      runtime_printstring(md);
      runtime_printint(stackid);
      mda.str = (uint8 *)" and ";
      mda.len = 5;
      runtime_printstring(mda);
      runtime_printint(__SPAIR64__(v50, v));
      mdb.str = (uint8 *)" args stack map entries for ";
      mdb.len = 28;
      runtime_printstring(mdb);
      runtime_printstring(tableb);
      mdc.str = (uint8 *)" (targetpc=";
      mdc.len = 11;
      runtime_printstring(mdc);
      runtime_printhex(targetpca);
      runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
      runtime_printunlock();
      mdd.str = (uint8 *)"bad symbol table";
      mdd.len = 16;
      runtime_throw(mdd);
    }

    va = 4 * (int)v13;
    tablec = runtime__ptr_moduledata_funcName(datap, v14->nameOff);
    argp = frame->argp;
    runtime_printlock();
    mde.str = (uint8 *)"runtime: frame ";
    mde.len = 15;
    runtime_printstring(mde);
    runtime_printstring(tablec);
    mdf.str = (uint8 *)" untyped args ";
    mdf.len = 14;
    runtime_printstring(mdf);
    runtime_printhex(argp);
    runtime_printstring((string)(*(unsigned int *)asc_6A678 | 0x100000000LL));
    runtime_printhex(va);
    runtime_printnl();
    runtime_printunlock();
    mdg.str = (uint8 *)"missing stackmap";
    mdg.len = 16;
    runtime_throw(mdg);
    goto LABEL_xA46C;
  }

  v14 = f;
  p_entryOff = &datap->pcHeader;
  nbit = off32;

LABEL_xA168:
  if ( v14->nfuncdata > 2u )
  {
    v18 = *(&v14[1].args + v14->npcdata);
    LODWORD(v13) = v18 == -1 ? 0 : v18 + p_entryOff[40];
  }
  else
  {
    LODWORD(v13) = 0;
  }

  if ( (_DWORD)v13 )
  {
    if ( *(int *)v13 < 0 )
    {
      runtime_panicunsafeslicelen();
    }

    v59 = v13;
    n = *(_DWORD *)v13;
    v62 = HIDWORD(v13);
    tablea = runtime_internal_math_MulUintptr(16u, *(_DWORD *)v13);
    if ( tablea._r1 || (v19 = (runtime_stackObjectRecord *)(v59 + 4), tablea._r0 > -(v59 + 4)) )
    {
      runtime_panicunsafeslicelen();
    }

    v13 = __PAIR64__(v62, n);
  }
  else
  {
    LODWORD(v13) = 0;
    v19 = nullptr;
  }

  locals.locals.n = v_4;
  locals.locals.bytedata = v63;
  locals.args.n = nbit;
  locals.args.bytedata = (_ptr_uint8)HIDWORD(v13);
  locals.objs.array = v19;
  locals.objs.len = v13;
  locals.objs.cap = v13;
  return locals;
}
