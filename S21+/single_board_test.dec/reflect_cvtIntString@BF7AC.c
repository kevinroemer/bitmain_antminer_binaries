// reflect.cvtIntString
reflect_Value __gostk reflect_cvtIntString(reflect_Value v, reflect_Type_0 t)
{
  int v2; // r10
  int v3; // r1
  char flag; // r0
  unsigned int v5; // r1
  int v6; // r1
  int v7; // r2
  __int32 len; // r1
  uint8 *str; // r2
  unsigned int v10; // r0
  interface__0 buf; // [sp+4h] [bp-24h]
  string v12; // [sp+10h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  flag = v.flag;
  v5 = v.flag & 0x1F;
  if ( v5 <= 3 )
  {
    if ( v5 == 2 )
    {
      v6 = *(_DWORD *)v.ptr;
      v7 = *(int *)v.ptr >> 31;
      goto LABEL_xF848;
    }

    if ( v5 == 3 )
    {
      v6 = *(char *)v.ptr;
      v7 = v6 >> 31;
      goto LABEL_xF848;
    }

LABEL_xF8E0:
    buf.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)buf.data + 1) = 17;
    *(_DWORD *)buf.data = "reflect.Value.Int";
    *((_DWORD *)buf.data + 2) = v.flag & 0x1F;
    buf._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(buf);
  }

  switch ( v5 )
  {
    case 4u:
      v6 = *(__int16 *)v.ptr;
      v7 = v6 >> 31;
      break;

    case 5u:
      v6 = *(_DWORD *)v.ptr;
      v7 = *(int *)v.ptr >> 31;
      break;

    case 6u:
      v6 = *(_DWORD *)v.ptr;
      v7 = *((_DWORD *)v.ptr + 1);
      break;

    default:
      goto LABEL_xF8E0;
  }

LABEL_xF848:
  if ( v7 == v6 >> 31 )
  {
    v12 = runtime_intstring(nullptr, v6);
    len = v12.len;
    str = v12.str;
    flag = v.flag;
  }
  else
  {
    len = 3;
    str = (uint8 *)"\uFFFD";
  }

  if ( (flag & 0x60) != 0 )
  {
    v10 = 32;
  }
  else
  {
    v10 = 0;
  }

  return reflect_makeString(v10, (string)__PAIR64__(len, (unsigned int)str), t);
}
