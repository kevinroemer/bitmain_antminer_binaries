// os.(*Process).wait
retval_EE628 __gostk os__ptr_Process_wait(os_Process_0 *p)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !p->mode )
  {
    return os__ptr_Process_pidWait(p);
  }

  if ( p->mode != 1 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sUnreachable;
    runtime_gopanic(e);
  }

  return os__ptr_Process_pidfdWait(p);
}
