// context.stringify
string __gostk context_stringify(interface__0 v)
{
  int v1; // r10
  int v2; // r1
  retval_1A1AC v3; // [sp+Ch] [bp-14h]
  string result; // [sp+2Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( v._type )
  {
    if ( v._type->Hash == 125357496 && v._type == &RTYPE_string )
    {
      result.str = *(uint8 **)v.data;
      result.len = *((_DWORD *)v.data + 1);
    }
    else
    {
      v3 = runtime_interfaceSwitch(&context__interfaceSwitch_0, v._type);
      if ( v3._r0 )
      {
        result.str = (uint8 *)((int (__gostk *)(internal_abi_Type *))internal_reflectlite_rtype_String)(v._type);
        result.len = v3._r0;
      }
      else
      {
        result.str = (uint8 *)((int (__gostk *)(void *))v3._r1->Fun[0])(v.data);
        result.len = 0;
      }
    }
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
