// main.main.func1.2
void __gostk main_main_func1_2(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r10
  int v3; // r1
  string name; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  name.str = (uint8 *)"/mnt/card/www/index.html";
  name.len = 24;
  net_http_ServeFile(w, r, name);
}
