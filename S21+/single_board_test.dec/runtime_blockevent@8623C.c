// runtime.blockevent
void __gostk runtime_blockevent(int64 cycles, int skip)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r3
  int64 v6; // r0
  int v7; // r2
  unsigned int v8; // r5
  _BOOL4 v9; // r3
  _BYTE n[12]; // [sp+4h] [bp-28h]
  int64 v11; // [sp+14h] [bp-18h]
  unsigned int cyclesa; // [sp+1Ch] [bp-10h]
  unsigned int cycles_4; // [sp+20h] [bp-Ch]
  int cycles_high4_0; // [sp+24h] [bp-8h]
  unsigned int v15; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = HIDWORD(cycles);
  v5 = cycles;
  if ( (_DWORD)cycles == 0 && HIDWORD(cycles) == 0 || cycles < 0 )
  {
    v4 = 0;
    v5 = 1;
  }

  cycles_high4_0 = v4;
  cycles_4 = v5;
  internal_runtime_atomic_Load64();
  v6 = *(_QWORD *)&n[4];
  if ( *(_DWORD *)&n[4] == 0 && *(_DWORD *)&n[8] == 0 || *(int *)&n[8] < 0 )
  {
    v7 = cycles_high4_0;
    v8 = cycles_4;
    v9 = 1;
  }
  else
  {
    v7 = cycles_high4_0;
    v8 = cycles_4;
    if ( cycles_4 < *(_DWORD *)&n[4] && cycles_high4_0 == *(_DWORD *)&n[8] || cycles_high4_0 < *(_DWORD *)&n[8] )
    {
      v15 = *(_DWORD *)&n[8];
      cyclesa = *(_DWORD *)&n[4];
      *(_QWORD *)n = runtime_cheaprand64();
      v11 = runtime_int64mod(*(int64 *)n, __SPAIR64__(*(unsigned int *)&n[8], cyclesa));
      v7 = cycles_high4_0;
      v8 = cycles_4;
      v9 = cycles_4 < (unsigned int)v11 && cycles_high4_0 == HIDWORD(v11) || cycles_high4_0 < SHIDWORD(v11);
      v6 = __PAIR64__(v15, cyclesa);
    }
    else
    {
      v9 = 0;
    }
  }

  if ( !v9 )
  {
    runtime_saveblockevent(__SPAIR64__(v7, v8), v6, skip + 1, 2);
  }
}
