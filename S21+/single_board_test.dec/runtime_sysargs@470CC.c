// runtime.sysargs
void __gostk runtime_sysargs(int32 argc, uint8 **argv)
{
  uintptr **v2; // r8
  int v3; // r10
  int v4; // r1
  int32 i; // r0
  uintptr *v6; // r0
  uintptr *v7; // r0
  _slice_uintptr auxv; // [sp+4h] [bp-34h]
  _slice_uintptr auxva; // [sp+4h] [bp-34h]
  int v10; // [sp+10h] [bp-28h]
  int v11; // [sp+10h] [bp-28h]
  uintptr *auxvp; // [sp+30h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = argc + 1; argv[i]; ++i )
  {
    ;
  }

  auxvp = (uintptr *)&argv[i + 1];
  auxv.array = auxvp;
  *(_QWORD *)&auxv.len = 1152921504875282432LL;
  v10 = runtime_sysauxv(auxv);
  if ( v10 )
  {
    if ( (unsigned int)(2 * v10) > 268435456 )
    {
      runtime_panicSlice3Alen();
    }

    runtime_auxv.len = 2 * v10;
    runtime_auxv.cap = 2 * v10;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v6 = auxvp;
      *v2 = auxvp;
      v2[1] = runtime_auxv.array;
    }
    else
    {
      v6 = auxvp;
    }

    runtime_auxv.array = v6;
  }
  else
  {
    if ( !runtime_procAuxv.len )
    {
      runtime_panicIndex();
    }

    runtime_open();
    runtime_read();
    runtime_closefd();
    runtime_auxvreadbuf[126] = 0;
    auxva.array = runtime_auxvreadbuf;
    *(_QWORD *)&auxva.len = 549755814016LL;
    v11 = runtime_sysauxv(auxva);
    if ( (unsigned int)(2 * v11) > 128 )
    {
      runtime_panicSlice3Alen();
    }

    runtime_auxv.len = 2 * v11;
    runtime_auxv.cap = 2 * v11;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v2 = v7;
    }

    runtime_auxv.array = runtime_auxvreadbuf;
  }
}
