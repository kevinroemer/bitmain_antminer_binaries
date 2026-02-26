// runtime.wirep
void __gostk runtime_wirep(runtime_p_0 *pp)
{
  int v1; // r10
  runtime_p_0 *v2; // r0

  if ( *(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) )
  {
    runtime_systemstack();
  }

  v2 = pp;
  if ( pp->m || pp->status )
  {
    runtime_systemstack();
    v2 = pp;
  }

  *(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) = v2;
  v2->m = *(_DWORD *)(v1 + 24);
  v2->status = 1;
}
