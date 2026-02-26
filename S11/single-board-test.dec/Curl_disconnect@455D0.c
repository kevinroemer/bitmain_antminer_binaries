int __fastcall Curl_disconnect(int a1, int a2)
{
  int v4; // r5
  _DWORD *v5; // r1
  void (__fastcall *v6)(int, int); // r3

  if ( a1 )
  {
    v4 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 )
    {
      v5 = *(_DWORD **)(a1 + 72);
      if ( v5 )
      {
        Curl_resolv_unlock(*(_DWORD *)a1, v5);
        *(_DWORD *)(a1 + 72) = 0;
      }

      Curl_hostcache_prune((_DWORD *)v4);
      Curl_http_ntlm_cleanup(a1);
      v6 = *(void (__fastcall **)(int, int))(*(_DWORD *)(a1 + 536) + 48);
      if ( v6 )
      {
        v6(a1, a2);
      }

      Curl_infof(v4, "Closing connection %ld\n", *(_DWORD *)(a1 + 68));
      Curl_conncache_remove_conn(*(_DWORD **)(v4 + 1408), a1);
      Curl_ssl_close();
      if ( Curl_pipeline_wanted(*(_DWORD *)(v4 + 64), 3) )
      {
        signalPipeClose_constprop_6(*(int ***)(a1 + 600));
        signalPipeClose_constprop_6(*(int ***)(a1 + 604));
      }

      conn_free(a1);
    }
  }

  return 0;
}
