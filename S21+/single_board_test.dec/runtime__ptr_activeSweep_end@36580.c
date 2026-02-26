// runtime.(*activeSweep).end
void __gostk runtime__ptr_activeSweep_end(runtime_activeSweep *a, runtime_sweepLocker sl)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  uint64 sweepHeapLiveBasis; // kr00_8
  _BYTE s[12]; // [sp+4h] [bp-3Ch]
  string sa; // [sp+4h] [bp-3Ch]
  string sb; // [sp+4h] [bp-3Ch]
  string sc; // [sp+4h] [bp-3Ch]
  string sd; // [sp+4h] [bp-3Ch]
  char v11; // [sp+10h] [bp-30h]
  unsigned int v12; // [sp+14h] [bp-2Ch]
  unsigned int v13; // [sp+18h] [bp-28h]
  float64 sweepPagesPerByte; // [sp+28h] [bp-18h]
  unsigned int v; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( sl.sweepGen != runtime_mheap_.sweepgen )
  {
LABEL_x768:
    sd.str = (uint8 *)"sweeper left outstanding across sweep generations";
    sd.len = 49;
    runtime_throw(sd);
  }

  do
  {
    value_low = SLOBYTE(a->state.value);
    internal_runtime_atomic_Load();
    if ( (*(_DWORD *)&s[4] & 0x7FFFFFFFu) - 1 >= 2147483648 )
    {
      sc.str = (uint8 *)"mismatched begin/end of activeSweep";
      sc.len = 35;
      runtime_throw(sc);
      goto LABEL_x768;
    }

    *(_DWORD *)&s[8] = *(_DWORD *)&s[4] - 1;
    internal_runtime_atomic_Cas();
  }
  while ( !v11 );

  if ( *(_DWORD *)&s[4] == -2147483648 && runtime_debug.gcpacertrace > 0 )
  {
    internal_runtime_atomic_Load64();
    v13 = *(_DWORD *)&s[4];
    v = *(__int64 *)&s[4] >> 20;
    internal_runtime_atomic_Load64();
    sweepHeapLiveBasis = runtime_mheap_.sweepHeapLiveBasis;
    sweepPagesPerByte = runtime_mheap_.sweepPagesPerByte;
    v12 = *(_DWORD *)&s[4];
    runtime_printlock();
    *(_DWORD *)s = "pacer: sweep done at heap size ";
    *(_DWORD *)&s[4] = 31;
    runtime_printstring(*(string *)s);
    runtime_printuint(__PAIR64__(*(_DWORD *)&s[8] >> 20, v));
    *(_DWORD *)s = "MB; allocated ";
    *(_DWORD *)&s[4] = 14;
    runtime_printstring(*(string *)s);
    runtime_printuint((__PAIR64__(*(unsigned int *)&s[8], v13) - sweepHeapLiveBasis) >> 20);
    *(_DWORD *)s = "MB during sweep; swept ";
    *(_DWORD *)&s[4] = 23;
    runtime_printstring(*(string *)s);
    runtime_printuint(__PAIR64__(*(unsigned int *)&s[8], v12));
    sa.str = (uint8 *)" pages at ";
    sa.len = 10;
    runtime_printstring(sa);
    runtime_printfloat(sweepPagesPerByte);
    sb.str = (uint8 *)" pages/byte\n";
    sb.len = 12;
    runtime_printstring(sb);
    runtime_printunlock();
  }
}
