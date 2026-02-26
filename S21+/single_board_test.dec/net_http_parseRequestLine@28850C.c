// net/http.parseRequestLine
retval_28850C __gostk net_http_parseRequestLine(string line)
{
  int v1; // r10
  int v2; // r1
  retval_9261C s; // [sp+14h] [bp-20h]
  retval_9261C v4; // [sp+14h] [bp-20h]
  bool ok1; // [sp+2Bh] [bp-9h]
  __int32 len; // [sp+2Ch] [bp-8h]
  uint8 *str; // [sp+30h] [bp-4h]
  retval_28850C method; // [sp+40h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  s = internal_stringslite_Cut(line, (string)(*(unsigned int *)"\x18" | 0x100000000LL));
  ok1 = s.found;
  str = s.before.str;
  len = s.before.len;
  v4 = internal_stringslite_Cut(s.after, (string)(*(unsigned int *)"\x18" | 0x100000000LL));
  if ( ok1 && v4.found )
  {
    method.method.str = str;
    method.method.len = len;
    method.requestURI = v4.before;
    method.proto = v4.after;
    method.ok = 1;
  }
  else
  {
    method.method.str = nullptr;
    method.method.len = 0;
    method.requestURI.str = nullptr;
    method.requestURI.len = 0;
    method.proto.str = nullptr;
    method.proto.len = 0;
    method.ok = 0;
  }

  return method;
}
