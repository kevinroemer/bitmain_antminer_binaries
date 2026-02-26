// log.New
log_Logger_0 *__gostk log_New(io_Writer_0 out, string prefix, int flag)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  string *p_string; // r0
  uint8 *str; // r1
  log_Logger_0 *l; // [sp+10h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  l = (log_Logger_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_log_Logger);
  log__ptr_Logger_SetOutput(l, out);
  p_string = (string *)runtime_newobject((internal_abi_Type *)&RTYPE_string);
  p_string->len = prefix.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = prefix.str;
    *v3 = prefix.str;
  }
  else
  {
    str = prefix.str;
  }

  p_string->str = str;
  sync_atomic_StorePointer(&l->prefix.v, p_string);
  sync_atomic_StoreInt32();
  return l;
}
