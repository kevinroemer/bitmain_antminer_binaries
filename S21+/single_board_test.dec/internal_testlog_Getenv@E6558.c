// internal/testlog.Getenv
void __gostk internal_testlog_Getenv(string name)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  int v4; // r0
  interface__0 want; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  want = sync_atomic__ptr_Value_Load(&internal_testlog_logger);
  if ( want._type )
  {
    if ( want._type != &RTYPE__ptr_internal_testlog_Interface )
    {
      runtime_panicdottypeE(
        want._type,
        (internal_abi_Type *)&RTYPE__ptr_internal_testlog_Interface,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v3 = *(_DWORD *)want.data;
    v4 = *((_DWORD *)want.data + 1);
  }
  else
  {
    v3 = 0;
    v4 = 0;
  }

  if ( v3 )
  {
    (*(void (__gostk **)(int, uint8 *, __int32))(v3 + 16))(v4, name.str, name.len);
  }
}
