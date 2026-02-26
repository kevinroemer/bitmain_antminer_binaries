// runtime.(*pageAlloc).scavenge
uintptr __gostk runtime__ptr_pageAlloc_scavenge(runtime_pageAlloc *p, uintptr nbytes, func_bool shouldStop, bool force)
{
  int v4; // r10
  int v5; // r1
  int array_low; // r11
  int v7; // r3
  int v8; // r2
  int v9; // r0
  retval_354B4 v10; // [sp+Ch] [bp-24h]
  uintptr v11; // [sp+14h] [bp-1Ch] BYREF
  _DWORD v12[6]; // [sp+18h] [bp-18h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v11 = 0;
  do
  {
    if ( nbytes <= v11 )
    {
      break;
    }

    array_low = SLOBYTE(p->summary[0].array);
    v10 = runtime__ptr_scavengeIndex_find(&p->scav.index, force);
    if ( !v10._r0 )
    {
      break;
    }

    ((void (__fastcall *)(_DWORD, _DWORD *, uint, unsigned int))loc_8ECB8)(0, v12, v10._r1, v10._r0);
    v12[0] = runtime__ptr_pageAlloc_scavenge_func1;
    v12[1] = &v11;
    v12[2] = p;
    v12[3] = v7;
    v12[4] = v8;
    v12[5] = nbytes;
    runtime_systemstack();
    if ( shouldStop )
    {
      (*shouldStop)();
      v9 = (unsigned __int8)v12;
    }
    else
    {
      v9 = 0;
    }
  }
  while ( !v9 );

  return v11;
}
