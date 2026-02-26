// reflect.Value.SetUint
void __gostk reflect_Value_SetUint(reflect_Value v, uint64 x)
{
  int v2; // r10
  int v3; // r1
  char flag; // r0
  unsigned int v5; // r0
  interface__0 f; // [sp+4h] [bp-10h]
  unsigned int k; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  flag = v.flag;
  if ( (v.flag & 0x60) != 0 || (v.flag & 0x100) == 0 )
  {
    reflect_flag_mustBeAssignableSlow(v.flag);
    flag = v.flag;
  }

  v5 = flag & 0x1F;
  k = v5;
  if ( v5 <= 9 )
  {
    switch ( v5 )
    {
      case 7u:
        *(_DWORD *)v.ptr = x;
        return;

      case 8u:
        *(_BYTE *)v.ptr = x;
        return;

      case 9u:
        *(_WORD *)v.ptr = x;
        return;
    }

LABEL_xA8C:
    f.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)f.data + 1) = 21;
    *(_DWORD *)f.data = "reflect.Value.SetUint";
    *((_DWORD *)f.data + 2) = k;
    f._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(f);
  }

  switch ( v5 )
  {
    case 10u:
      *(_DWORD *)v.ptr = x;
      break;

    case 11u:
      *(_QWORD *)v.ptr = x;
      break;

    case 12u:
      *(_DWORD *)v.ptr = x;
      break;

    default:
      goto LABEL_xA8C;
  }
}
