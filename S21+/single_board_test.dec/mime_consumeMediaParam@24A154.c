// mime.consumeMediaParam
retval_24A154 __gostk mime_consumeMediaParam(string v)
{
  int v1; // r10
  int v2; // r1
  string token; // kr00_8
  string v4; // kr08_8
  __int32 len; // r0
  uint8 *str; // r1
  uint8 *v7; // r2
  __int32 v8; // r3
  string s; // [sp+4h] [bp-44h]
  string sa; // [sp+4h] [bp-44h]
  retval_249CE0 f; // [sp+Ch] [bp-3Ch]
  retval_249DBC fa; // [sp+Ch] [bp-3Ch]
  string va; // [sp+10h] [bp-38h]
  string vc; // [sp+10h] [bp-38h]
  string vb; // [sp+10h] [bp-38h]
  retval_24A154 param; // [sp+54h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  va = strings_TrimLeftFunc(v, (funcint32_bool)&off_3231A0);
  if ( va.len <= 0 )
  {
    goto LABEL_x368;
  }

  runtime_memequal();
  if ( !LOBYTE(va.str) )
  {
    goto LABEL_x368;
  }

  s.str = &va.str[((1 - va.len) >> 31) & 1];
  s.len = va.len - 1;
  vc = strings_TrimLeftFunc(s, (funcint32_bool)&off_3231A0);
  f = mime_consumeToken(vc);
  f.token = strings_ToLower(f.token);
  if ( !f.token.len )
  {
    goto LABEL_x368;
  }

  token = f.token;
  vb = strings_TrimLeftFunc(f.rest, (funcint32_bool)&off_3231A0);
  if ( vb.len > 0 && (runtime_memequal(), LOBYTE(vb.str)) )
  {
    sa.str = &vb.str[((1 - vb.len) >> 31) & 1];
    sa.len = vb.len - 1;
    v4 = strings_TrimLeftFunc(sa, (funcint32_bool)&off_3231A0);
    fa = mime_consumeValue(v4);
    len = fa.value.len;
    str = fa.rest.str;
    v7 = fa.value.str;
    v8 = fa.rest.len;
    if ( !fa.value.len && fa.rest.len == v4.len )
    {
      runtime_memequal();
      str = fa.rest.str;
      v7 = fa.value.str;
      v8 = fa.rest.len;
      len = 0;
    }

    param.param = token;
    param.value.str = v7;
    param.value.len = len;
    param.rest.str = str;
    param.rest.len = v8;
  }
  else
  {
LABEL_x368:
    param.param = 0;
    param.value.str = nullptr;
    param.value.len = 0;
    param.rest = v;
  }

  return param;
}
