// mime.consumeToken
retval_249CE0 __gostk mime_consumeToken(string v)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // [sp+10h] [bp-4h]
  retval_249CE0 token; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = strings_IndexFunc(v, (funcint32_bool)&param);
  if ( v3 == -1 )
  {
    token.token = v;
    token.rest.str = nullptr;
    token.rest.len = 0;
  }

  else if ( v3 )
  {
    if ( v.len < v3 )
    {
      runtime_panicSliceAlen();
    }

    token.token.str = v.str;
    token.token.len = v3;
    token.rest.str = &v.str[v3 & ((int)(v3 - v.len) >> 31)];
    token.rest.len = v.len - v3;
  }
  else
  {
    token.token.str = nullptr;
    token.token.len = 0;
    token.rest = v;
  }

  return token;
}
