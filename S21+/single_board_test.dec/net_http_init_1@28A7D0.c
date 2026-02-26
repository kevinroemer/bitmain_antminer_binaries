// net/http.init.1
void __gostk net_http_init_1()
{
  int v0; // r10
  int v1; // r1
  string v2; // [sp+8h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = internal_godebug__ptr_Setting_Value(net_http_httpmuxgo121);
  if ( v2.len == 1 && *v2.str == 49 )
  {
    net_http_use121 = 1;
    internal_godebug__ptr_Setting_IncNonDefault(net_http_httpmuxgo121);
  }
}
