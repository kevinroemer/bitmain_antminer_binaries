// runtime.(*_panic).initOpenCodedDefers
bool __gostk runtime__ptr__panic_initOpenCodedDefers(runtime__panic_0 *p, runtime_funcInfo_1 fn, void *varp)
{
  int v3; // r10
  int v4; // r1
  char *v5; // r1
  int v6; // r1
  int v7; // r3
  int v8; // r4
  char v9; // r5
  unsigned int v10; // r6
  char v11; // r6
  uint8 *v12; // r3
  int v13; // r4
  int v14; // r5
  unsigned int v15; // r8
  char v16; // r8
  runtime__panic_0 *v17; // r1
  int v18; // r2
  uint8 *v19; // r0
  char *v20; // r2
  interface__0 mda; // [sp+4h] [bp-1Ch]
  interface__0 md; // [sp+4h] [bp-1Ch]
  string mdb; // [sp+4h] [bp-1Ch]
  uintptr v24; // [sp+Ch] [bp-14h]
  uint8 *deferBitsPtr; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( fn._func->nfuncdata > 4u )
  {
    v6 = *(&fn._func[1].pcsp + fn._func->npcdata);
    v5 = v6 == -1 ? nullptr : (char *)(fn.datap->gofunc + v6);
  }
  else
  {
    v5 = nullptr;
  }

  if ( !v5 )
  {
    return 0;
  }

  if ( !fn._func->deferreturn )
  {
    goto LABEL_x39C;
  }

  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = *v5;
    v10 = (unsigned __int8)*v5++;
    if ( v10 < 128 )
    {
      break;
    }

    v11 = v8 & 0x1F;
    v8 += 7;
    v7 += (v9 & 0x7F) << v11;
    if ( v8 > 28 )
    {
      md._type = (internal_abi_Type *)&RTYPE_string;
      md.data = &stru_376060.oldbuckets;
      runtime_gopanic(md);

LABEL_x39C:
      mdb.str = (uint8 *)"missing deferreturn";
      mdb.len = 19;
      runtime_throw(mdb);
    }
  }

  if ( v8 < 0 )
  {
    goto LABEL_x384;
  }

  v12 = (uint8 *)((char *)varp - v7 - (v10 << v8));
  if ( !*v12 )
  {
    return 0;
  }

  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = (unsigned __int8)*v5;
    if ( v15 < 128 )
    {
      break;
    }

    v16 = v14 & 0x1F;
    v14 += 7;
    v13 += (*v5 & 0x7F) << v16;
    if ( v14 > 28 )
    {
      mda._type = (internal_abi_Type *)&RTYPE_string;
      mda.data = &stru_376060.oldbuckets;
      runtime_gopanic(mda);

LABEL_x384:
      runtime_panicshift();
    }

    ++v5;
  }

  if ( v14 < 0 )
  {
    runtime_panicshift();
  }

  deferBitsPtr = v12;
  v24 = runtime__ptr_moduledata_textAddr(fn.datap, fn._func->entryOff);
  v17 = p;
  p->retpc = v24 + fn._func->deferreturn;
  v18 = v13 + (v15 << v14);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v19 = deferBitsPtr;
    *(_DWORD *)v15 = deferBitsPtr;
    *(_DWORD *)(v15 + 4) = v17->deferBitsPtr;
  }
  else
  {
    v19 = deferBitsPtr;
  }

  v17->deferBitsPtr = v19;
  v20 = (char *)varp - v18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v15 = v20;
    *(_DWORD *)(v15 + 4) = v17->slotsPtr;
  }

  v17->slotsPtr = v20;
  return 1;
}
