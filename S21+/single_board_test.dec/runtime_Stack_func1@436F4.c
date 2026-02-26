// runtime.Stack.func1
void __gostk runtime_Stack_func1()
{
  int v0; // r7
  _DWORD *v1; // r10
  int v2; // r1
  int v3; // r0
  runtime_g_0 *v4; // r6
  int v5; // r7
  _DWORD *v6; // r0
  int v7; // r1
  int v8; // r1
  char all; // [sp+1Bh] [bp-15h]
  uintptr sp; // [sp+1Ch] [bp-14h]
  uintptr pc; // [sp+20h] [bp-10h]
  int *v12; // [sp+2Ch] [bp-4h]

  v2 = v1[2];
  v3 = *(_DWORD *)(v0 + 8);
  pc = *(_DWORD *)(v0 + 20);
  sp = *(_DWORD *)(v0 + 24);
  all = *(_BYTE *)(v0 + 28);
  v12 = *(int **)(v0 + 32);
  v4 = *(runtime_g_0 **)(v0 + 16);
  v5 = *(_DWORD *)(v0 + 4);
  *(_BYTE *)(v1[6] + 178) = 1;
  v1[37] = 0;
  v1[38] = v3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    MEMORY[1] = v5;
    MEMORY[5] = v1[36];
  }

  v1[36] = v5;
  runtime_goroutineheader(v4);
  runtime_traceback1(pc, sp, 0, v4, 0);
  if ( all )
  {
    runtime_tracebackothers(v4);
  }

  v6 = v1;
  *(_BYTE *)(v1[6] + 178) = 0;
  *v12 = v1[37];
  v1[37] = 0;
  v1[38] = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = v1[36];
    runtime_gcWriteBarrier1();
    MEMORY[1] = v8;
  }

  v6[36] = 0;
}
