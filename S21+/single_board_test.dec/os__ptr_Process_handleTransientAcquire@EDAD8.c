// os.(*Process).handleTransientAcquire
retval_EDAD8 __gostk os__ptr_Process_handleTransientAcquire(os_Process_0 *p)
{
  int v1; // r10
  int v2; // r1
  interface__0 e; // [sp+4h] [bp-1Ch]
  int e_8; // [sp+Ch] [bp-14h]
  char v5; // [sp+18h] [bp-8h]
  retval_EDAD8 result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p->mode != 1 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sHandletransien_1;
    runtime_gopanic(e);
  }

  while ( 1 )
  {
    sync_atomic_LoadUint64();
    if ( (e_8 & 0xC0000000) != 0 )
    {
      break;
    }

    sync_atomic_CompareAndSwapUint64();
    if ( v5 )
    {
      result._r0 = p->handle;
      *(&result._r0 + 1) = 0;
      LODWORD(result._r1) = 0;
      return result;
    }
  }

  result._r0 = 0;
  *(&result._r0 + 1) = 0;
  LODWORD(result._r1) = e_8 & 0xC0000000;
  return result;
}
