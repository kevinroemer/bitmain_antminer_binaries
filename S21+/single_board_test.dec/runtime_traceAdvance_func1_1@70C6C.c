// runtime.traceAdvance.func1.1
void __gostk runtime_traceAdvance_func1_1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  char v3; // r0
  int v4; // r1
  char v5; // r2
  int v6; // r4
  int v7; // r3
  int v8; // r4
  int v9; // r3
  _BYTE state[12]; // [sp+4h] [bp-2Ch]
  char v11; // [sp+1Bh] [bp-15h]
  uintptr gen; // [sp+1Ch] [bp-14h]
  runtime_g_0 *me; // [sp+20h] [bp-10h]
  runtime_g_0 *gp; // [sp+24h] [bp-Ch]
  int v15; // [sp+28h] [bp-8h]
  runtime_untracedG_4 *v16; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gp = (runtime_g_0 *)v0[1];
  me = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
  v16 = (runtime_untracedG_4 *)v0[2];
  gen = v0[3];
  runtime_casGToWaitingForGC(me, 2u, 33u);
  *(runtime_suspendGState *)&state[4] = runtime_suspendG(gp);
  v3 = state[8];
  v4 = *(_DWORD *)&state[4];
  v5 = state[9];
  if ( !state[8] )
  {
    v11 = state[9];
    v6 = *(_DWORD *)(*(_DWORD *)&state[4] + 88);
    LODWORD(v16->goid) = *(_DWORD *)(*(_DWORD *)&state[4] + 84);
    HIDWORD(v16->goid) = v6;
    v7 = *(_DWORD *)(*(_DWORD *)&state[4] + 24);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 40);
      v9 = *(_DWORD *)(v7 + 44);
      LODWORD(v16->mid) = v8;
      HIDWORD(v16->mid) = v9;
    }

    v15 = *(_DWORD *)&state[4];
    internal_runtime_atomic_Load();
    v16->status = *(_DWORD *)&state[4] & 0xFFFFEFFF;
    v16->waitreason = *(_BYTE *)(*(_DWORD *)&state[4] + 104);
    v16->inMarkAssist = *(_BYTE *)(*(_DWORD *)&state[4] + 114);
    v16->stackID = runtime_traceStack(0, gp, gen);
    v3 = 0;
    v4 = v15;
    v5 = v11;
  }

  *(_DWORD *)state = v4;
  state[4] = v3;
  state[5] = v5;
  runtime_resumeG(*(runtime_suspendGState *)state);
  runtime_casgstatus(me, 4u, 2u);
}
