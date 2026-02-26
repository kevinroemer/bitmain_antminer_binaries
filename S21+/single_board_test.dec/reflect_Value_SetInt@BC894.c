// reflect.Value.SetInt
void __gostk reflect_Value_SetInt(reflect_Value v, int64 x)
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
  if ( v5 <= 3 )
  {
    if ( v5 == 2 )
    {
      *(_DWORD *)v.ptr = x;
      return;
    }

    if ( v5 == 3 )
    {
      *(_BYTE *)v.ptr = x;
      return;
    }

LABEL_x958:
    f.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)f.data + 1) = 20;
    *(_DWORD *)f.data = "reflect.Value.SetInt";
    *((_DWORD *)f.data + 2) = k;
    f._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(f);
  }

  switch ( v5 )
  {
    case 4u:
      *(_WORD *)v.ptr = x;
      break;

    case 5u:
      *(_DWORD *)v.ptr = x;
      break;

    case 6u:
      *(_QWORD *)v.ptr = x;
      break;

    default:
      goto LABEL_x958;
  }
}
