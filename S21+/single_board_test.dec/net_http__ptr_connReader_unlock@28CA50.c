// net/http.(*connReader).unlock
void __gostk net_http__ptr_connReader_unlock(net_http_connReader_0 *cr)
{
  int v1; // r10
  int v2; // r1
  int conn_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  conn_low = SLOBYTE(cr->conn);
  sync__ptr_Mutex_Unlock(&cr->mu);
}
