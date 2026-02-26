// runtime.stoplockedm
void __gostk runtime_stoplockedm()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  int v3; // r1
  runtime_note *v4; // r0
  int key_low; // r11
  int v6; // r11
  runtime_p_0 *pp; // [sp+4h] [bp-14h]
  string ppa; // [sp+4h] [bp-14h]
  string ppb; // [sp+4h] [bp-14h]
  string ppc; // [sp+4h] [bp-14h]
  string ppd; // [sp+4h] [bp-14h]
  uint32 v12; // [sp+8h] [bp-10h]
  uint32 status; // [sp+Ch] [bp-Ch]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(_DWORD *)(v0 + 24);
  v3 = *(_DWORD *)(v2 + 212);
  if ( !v3 || *(_DWORD *)(v3 + 136) != v2 )
  {
LABEL_x59C:
    ppd.str = (uint8 *)"stoplockedm: inconsistent locking";
    ppd.len = 33;
    runtime_throw(ppd);
  }

  if ( *(_DWORD *)(v2 + 116) )
  {
    pp = runtime_releasep();
    runtime_handoffp(pp);
  }

  runtime_incidlelocked(1);
  v4 = *(runtime_note **)(v0 + 24);
  key_low = SLOBYTE(v4->key);
  runtime_notesleep(v4 + 50);
  *(_DWORD *)(*(_DWORD *)(v0 + 24) + 200) = 0;
  v6 = **(char **)(*(_DWORD *)(v0 + 24) + 212);
  internal_runtime_atomic_Load();
  if ( (v12 & 0xFFFFEFFF) != 1 )
  {
    status = v12;
    runtime_printlock();
    ppa.str = (uint8 *)"runtime:stoplockedm: lockedg (atomicstatus=";
    ppa.len = 43;
    runtime_printstring(ppa);
    runtime_printuint(status);
    ppb.str = (uint8 *)") is not Grunnable or Gscanrunnable\n";
    ppb.len = 36;
    runtime_printstring(ppb);
    runtime_printunlock();
    runtime_dumpgstatus(*(runtime_g_0 **)(*(_DWORD *)(v0 + 24) + 212));
    ppc.str = (uint8 *)"stoplockedm: not runnable";
    ppc.len = 25;
    runtime_throw(ppc);
    goto LABEL_x59C;
  }

  runtime_acquirep(*(runtime_p_0 **)(*(_DWORD *)(v0 + 24) + 120));
  *(_DWORD *)(*(_DWORD *)(v0 + 24) + 120) = 0;
}
