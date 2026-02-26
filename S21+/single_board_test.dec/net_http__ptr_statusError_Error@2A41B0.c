// net/http.(*statusError).Error
string __gostk net_http__ptr_statusError_Error(net_http_statusError *e)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  signed __int32 v4; // r1
  int code; // [sp+4h] [bp-2Ch] BYREF
  string v6; // [sp+8h] [bp-28h]
  __int32 len; // [sp+28h] [bp-8h]
  string var4; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (net_http_statusError **)*v3 )
    {
      *v3 = &code;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v4 = e->code;
  len = e->text.len;
  var4.str = e->text.str;
  v6 = net_http_StatusText(v4);
  return runtime_concatstring3(
           nullptr,
           v6,
           (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL),
           (string)__PAIR64__(len, (unsigned int)var4.str));
}
