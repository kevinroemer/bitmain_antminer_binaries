// runtime.printScavTrace
void __gostk runtime_printScavTrace(uintptr releasedBg, uintptr releasedEager, bool forced)
{
  int v3; // r10
  int v4; // r1
  uint64 d; // kr00_8
  int v6; // r0
  char v7; // r1
  uint64 n; // [sp+4h] [bp-34h]
  uint64 na; // [sp+4h] [bp-34h]
  uint64 nb; // [sp+4h] [bp-34h]
  uint64 nc; // [sp+4h] [bp-34h]
  uint64 nd; // [sp+4h] [bp-34h]
  uint64 ne; // [sp+4h] [bp-34h]
  uint64 nf; // [sp+4h] [bp-34h]
  signed __int64 n_4; // [sp+8h] [bp-30h]
  uint64 v16; // [sp+14h] [bp-24h]
  unsigned int v17; // [sp+28h] [bp-10h]
  unsigned int v; // [sp+2Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_printlock();
  internal_runtime_atomic_Load64();
  v = n_4 >> 10;
  v17 = HIDWORD(n_4) >> 10;
  internal_runtime_atomic_Load64();
  d = runtime_heapRetained();
  v16 = runtime_uint64div(100 * n_4, d);
  runtime_printlock();
  LODWORD(n) = "scav ";
  HIDWORD(n) = 5;
  runtime_printstring((string)n);
  runtime_printuint(releasedBg >> 10);
  LODWORD(na) = " KiB work (bg), ";
  HIDWORD(na) = 16;
  runtime_printstring((string)na);
  runtime_printuint(releasedEager >> 10);
  LODWORD(nb) = " KiB work (eager), ";
  HIDWORD(nb) = 19;
  runtime_printstring((string)nb);
  runtime_printuint(__PAIR64__(v17, v));
  LODWORD(nc) = " KiB now, ";
  HIDWORD(nc) = 10;
  runtime_printstring((string)nc);
  runtime_printuint(v16);
  LODWORD(nd) = "% util";
  HIDWORD(nd) = 6;
  runtime_printstring((string)nd);
  runtime_printunlock();
  if ( forced )
  {
    runtime_printlock();
    LODWORD(nf) = " (forced)";
    HIDWORD(nf) = 9;
    runtime_printstring((string)nf);
    runtime_printunlock();
  }

  else if ( runtime_scavenger.printControllerReset )
  {
    runtime_printlock();
    LODWORD(ne) = " [controller reset]";
    HIDWORD(ne) = 19;
    runtime_printstring((string)ne);
    runtime_printunlock();
    runtime_scavenger.printControllerReset = 0;
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  v6 = *(_DWORD *)(v3 + 24);
  v7 = *(_BYTE *)(v6 + 167);
  *(_BYTE *)(v6 + 167) = v7 - 1;
  if ( v7 == 1 )
  {
    runtime_unlock2(&runtime_debuglock);
  }
}
