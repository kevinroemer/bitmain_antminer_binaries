// net/http.(*response).finishRequest
void __gostk net_http__ptr_response_finishRequest(net_http_response_0 *w)
{
  int v1; // r10
  int v2; // r1
  int conn_low; // r11
  net_http_response_0 *v4; // r0

  v2 = *(_DWORD *)(v1 + 8);
  conn_low = SLOBYTE(w->conn);
  sync_atomic_StoreUint32();
  v4 = w;
  if ( !w->wroteHeader )
  {
    net_http__ptr_response_WriteHeader(w, 200);
    v4 = w;
  }

  bufio__ptr_Writer_Flush(v4->w);
  net_http_putBufioWriter(w->w);
  net_http__ptr_chunkWriter_close(&w->cw);
  bufio__ptr_Writer_Flush(w->conn->bufw);
  net_http__ptr_connReader_abortPendingRead(w->conn->r);
  ((void (__gostk *)(void *))w->reqBody.tab->Fun[0])(w->reqBody.data);
  if ( w->req->MultipartForm )
  {
    mime_multipart__ptr_Form_RemoveAll(w->req->MultipartForm);
  }
}
