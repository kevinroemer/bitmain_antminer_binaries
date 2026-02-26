// os.getPollFDAndNetwork
retval_F3EDC __gostk os_getPollFDAndNetwork(interface__0 i)
{
  int v1; // r10
  int v2; // r1
  __int32 type; // r0
  __int32 str; // r0
  int v6; // [sp+10h] [bp-14h]
  __int32 v7; // [sp+20h] [bp-4h]
  retval_F3EDC result; // [sp+30h] [bp+Ch]
  internal_poll_String v9; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  type = (__int32)i._type;
  if ( i._type )
  {
    v9.len = (__int32)runtime_typeAssert(&os__typeAssert_3, i._type);
    type = v9.len;
  }

  if ( type )
  {
    (*(void (**)(void))(type + 12))();
    if ( v6 )
    {
      result._r0 = nullptr;
      result._r1.str = nullptr;
      result._r1.len = 0;
    }
    else
    {
      str = (__int32)v9.str;
      if ( v9.str )
      {
        v9.len = (__int32)runtime_typeAssert(&os__typeAssert_4, *((internal_abi_Type **)v9.str + 1));
        str = v9.len;
      }

      if ( str )
      {
        v7 = str;
        (*(void (**)(void))(str + 16))();
        (*(void (**)(void))(v7 + 12))();
        result._r0 = (internal_poll_FD *)v9.str;
        result._r1 = v9;
      }
      else
      {
        result._r0 = nullptr;
        result._r1.str = nullptr;
        result._r1.len = 0;
      }
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1.str = nullptr;
    result._r1.len = 0;
  }

  return result;
}
