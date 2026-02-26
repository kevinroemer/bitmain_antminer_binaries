// runtime.(*scavChunkData).free
void __gostk runtime__ptr_scavChunkData_free(runtime_scavChunkData *sc, uint npages, uint32 newGen)
{
  int v3; // r10
  int v4; // r1
  string s; // [sp+4h] [bp-Ch]
  string sa; // [sp+4h] [bp-Ch]
  string sb; // [sp+4h] [bp-Ch]
  uint16 inUse; // [sp+Eh] [bp-2h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( npages > sc->inUse )
  {
    inUse = sc->inUse;
    runtime_printlock();
    s.str = (uint8 *)"runtime: inUse=";
    s.len = 15;
    runtime_printstring(s);
    runtime_printuint(inUse);
    sa.str = (uint8 *)" npages=";
    sa.len = 8;
    runtime_printstring(sa);
    runtime_printuint(npages);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"allocated pages below zero?";
    sb.len = 27;
    runtime_throw(sb);
  }

  if ( newGen != sc->gen )
  {
    sc->lastInUse = sc->inUse;
    sc->gen = newGen;
  }

  sc->inUse -= npages;
  sc->scavChunkFlags |= 1u;
}
