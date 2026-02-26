// runtime.printArgs
void __gostk runtime_printArgs(runtime_funcInfo_1 f, void *argp, uintptr pc)
{
  int v3; // r10
  int v4; // r1
  unsigned int nfuncdata; // r1
  uintptr v6; // r2
  int v7; // r2
  uintptr v8; // r1
  int v9; // r4
  char v10; // r2
  uint8 *v11; // r4
  unsigned int v12; // r0
  uint8 v13; // r1
  uint8 v14; // r5
  unsigned int v15; // r8
  unsigned int v16; // r8
  int v17; // [sp+4h] [bp-48h]
  uint8 startOffset; // [sp+18h] [bp-34h]
  char v19; // [sp+19h] [bp-33h]
  uint8 slotIdx; // [sp+1Ah] [bp-32h]
  int pi; // [sp+1Ch] [bp-30h]
  unsigned int v22; // [sp+20h] [bp-2Ch]
  char *liveInfo; // [sp+28h] [bp-24h]
  uint8 *p; // [sp+2Ch] [bp-20h]

  v4 = *(_DWORD *)(v3 + 8);
  nfuncdata = f._func->nfuncdata;
  if ( nfuncdata > 5 )
  {
    v7 = *(&f._func[1].pcfile + f._func->npcdata);
    v6 = v7 == -1 ? 0 : v7 + f.datap->gofunc;
  }
  else
  {
    v6 = 0;
  }

  if ( v6 )
  {
    p = (uint8 *)v6;
    if ( nfuncdata > 6 )
    {
      v9 = *(&f._func[1].pcln + f._func->npcdata);
      v8 = v9 == -1 ? 0 : v9 + f.datap->gofunc;
    }
    else
    {
      v8 = 0;
    }

    liveInfo = (char *)v8;
    runtime_pcdatavalue(f, 3u, pc);
    if ( liveInfo )
    {
      v10 = *liveInfo;
    }
    else
    {
      v10 = -1;
    }

    startOffset = v10;
    v19 = 1;
    v11 = p;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      if ( v12 >= 171 )
      {
        runtime_panicIndex();
      }

      slotIdx = v13;
      v14 = v11[v12];
      v15 = v12 + 1;
      pi = v12 + 1;
      if ( v14 <= 252u )
      {
        break;
      }

      if ( v14 == 253 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_72C90 | 0x100000000LL));
        runtime_printunlock();
        v16 = pi;
        v13 = slotIdx;
        goto LABEL_xC40;
      }

      if ( v14 != 254 )
      {
        if ( v14 == 255 )
        {
          return;
        }

LABEL_xB6C:
        v22 = v12;
        if ( !v19 )
        {
          runtime_printlock();
          runtime_printstring((string)(*(unsigned int *)asc_72C80 | 0x200000000LL));
          runtime_printunlock();
          v13 = slotIdx;
          v11 = p;
          v15 = pi;
        }

        if ( v15 >= 171 )
        {
          runtime_panicIndex();
        }

        LOBYTE(v17) = v14;
        BYTE1(v17) = v11[v15];
        BYTE2(v17) = v13;
        ((void (__gostk *)(int))runtime_printArgs_func2)(v17);
        if ( startOffset > (unsigned int)v14 )
        {
          v13 = slotIdx;
        }
        else
        {
          v13 = slotIdx + 1;
        }

        v16 = v22 + 2;

LABEL_xC40:
        v19 = 0;
        goto LABEL_x9FC;
      }

      if ( !v19 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_72C80 | 0x200000000LL));
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)asc_72C8C | 0x100000000LL));
      runtime_printunlock();
      v19 = 1;
      v16 = pi;
      v13 = slotIdx;

LABEL_x9FC:
      v11 = p;
      v12 = v16;
    }

    if ( v14 == 251 )
    {
      if ( !v19 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_72C80 | 0x200000000LL));
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"\x90" | 0x100000000LL));
      runtime_printunlock();
      v16 = pi;
      v13 = slotIdx;
    }
    else
    {
      if ( v14 != 252 )
      {
        goto LABEL_xB6C;
      }

      if ( !v19 )
      {
        runtime_printlock();
        runtime_printstring((string)(*(unsigned int *)asc_72C80 | 0x200000000LL));
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"\xAE\x890" | 0x300000000LL));
      runtime_printunlock();
      v16 = pi;
      v13 = slotIdx;
    }

    goto LABEL_xC40;
  }
}
