// net/http.(*response).disableWriteContinue
void __gostk net_http__ptr_response_disableWriteContinue(net_http_response_0 *w)
{
  int v1; // r10
  int v2; // r1
  int conn_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  conn_low = SLOBYTE(w->conn);
  sync__ptr_Mutex_Lock(&w->writeContinueMu);
  sync_atomic_StoreUint32();
  sync__ptr_Mutex_Unlock(&w->writeContinueMu);
}
