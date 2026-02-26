// time.Parse
retval_D337C __gostk time_Parse(string layout, string value)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r2
  int v5; // r1
  int v6; // r1
  unsigned int v7; // r2
  int v8; // r0
  void *v9; // r3
  time_parseRFC3339_go_shape_string_::_param2 s; // [sp+4h] [bp-50h]
  unsigned __int8 v11; // [sp+10h] [bp-44h]
  char v12; // [sp+28h] [bp-2Ch]
  internal_abi_ITab *tab; // [sp+3Ch] [bp-18h]
  _BYTE v14[20]; // [sp+40h] [bp-14h] BYREF
  retval_D337C result; // [sp+68h] [bp+14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, retval_D337C *))loc_8ECBC)(0, &result);
  len = layout.len;
  if ( layout.len == 25 )
  {
    runtime_memequal();
    len = 25;
    v5 = v11;
  }
  else
  {
    v5 = 0;
  }

  if ( v5 )
  {
    v6 = 1;
  }

  else if ( len == 35 )
  {
    runtime_memequal();
    v6 = v11;
  }
  else
  {
    v6 = 0;
  }

  if ( !v6 )
  {
    goto LABEL_x484;
  }

  ((void (*)(void))loc_8ECBC)();
  s.str = (uint8 *)&time__dict_parseRFC3339_string_;
  s.len = (__int32)value.str;
  time_parseRFC3339_go_shape_string_(s, (time_Location *)value.len);
  ((void (*)(void))loc_8F0AC)();
  if ( v12 )
  {
    ((void (*)(void))loc_8F0AC)();
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
LABEL_x484:
    ((void (*)(void))loc_8ECBC)();
    tab = time_parse((string)__PAIR64__(v7, (unsigned int)layout.str), value, time_UTC, time_Local)._r1.tab;
    v8 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, retval_D337C *))loc_8F0AC)(v8, v14, &result);
    result._r1.tab = tab;
    result._r1.data = v9;
  }

  return result;
}
