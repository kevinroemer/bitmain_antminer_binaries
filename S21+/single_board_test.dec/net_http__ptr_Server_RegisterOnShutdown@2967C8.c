// net/http.(*Server).RegisterOnShutdown
void __gostk net_http__ptr_Server_RegisterOnShutdown(net_http_Server_0 *srv, func f)
{
  func *v2; // r8
  int v3; // r10
  int v4; // r1
  int str_low; // r11
  net_http_Server_0 *v6; // r0
  unsigned int oldCap; // r1
  unsigned int newLen; // r2
  func *array; // r3
  func *v10; // r1
  net_http_Server_0 *v11; // r3
  unsigned int v12; // r1
  func v13; // r0
  runtime_slice v14; // [sp+18h] [bp-14h]

  v4 = *(_DWORD *)(v3 + 8);
  str_low = SLOBYTE(srv->Addr.str);
  sync__ptr_Mutex_Lock(&srv->mu);
  v6 = srv;
  oldCap = srv->onShutdown.cap;
  newLen = srv->onShutdown.len + 1;
  array = srv->onShutdown.array;
  if ( oldCap < newLen )
  {
    v14 = runtime_growslice(srv->onShutdown.array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_PTR_func);
    v10 = (func *)v14.array;
    newLen = v14.len;
    v11 = srv;
    srv->onShutdown.cap = v14.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = (func)v10;
      v2[1] = (func)v11->onShutdown.array;
    }

    v11->onShutdown.array = v10;
    v6 = v11;
    array = v10;
  }

  v6->onShutdown.len = newLen;
  v12 = newLen - 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v13 = f;
    *v2 = f;
    v2[1] = array[v12];
  }
  else
  {
    v13 = f;
  }

  array[v12] = v13;
  sync__ptr_Mutex_Unlock(&srv->mu);
}
