// gcWriteBarrier
void __gostk gcWriteBarrier()
{
  int v0; // r2
  int v1; // r3
  int v2; // r8
  int v3; // r10
  int v4; // r12
  int v5; // r0
  unsigned int v6; // r1
  int v7; // [sp-24h] [bp-24h]
  int v8; // [sp-20h] [bp-20h]
  int v9; // [sp-4h] [bp-4h]

  while ( 1 )
  {
    v5 = *(_DWORD *)(*(_DWORD *)(v3 + 24) + 116);
    v6 = *(_DWORD *)(v5 + 2440) + v2;
    if ( v6 <= *(_DWORD *)(v5 + 2444) )
    {
      break;
    }

    v7 = v0;
    v8 = v1;
    v9 = v4;
    runtime_wbBufFlush();
    v0 = v7;
    v1 = v8;
    v4 = v9;
  }

  *(_DWORD *)(v5 + 2440) = v6;
}
