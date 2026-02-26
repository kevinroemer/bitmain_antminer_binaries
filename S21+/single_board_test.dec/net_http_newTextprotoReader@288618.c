// net/http.newTextprotoReader
net_textproto_Reader_0 *__gostk net_http_newTextprotoReader(bufio_Reader_0 *br)
{
  bufio_Reader_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_textproto_Reader_0 *data; // r0
  char v5; // t1
  bufio_Reader_0 *v6; // r1
  net_textproto_Reader *p_net_textproto_Reader; // r1
  bufio_Reader *v8; // r0
  interface__0 want; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  want = sync__ptr_Pool_Get(&net_http_textprotoReaderPool);
  if ( want._type )
  {
    if ( want._type != &RTYPE__ptr_net_textproto_Reader )
    {
      runtime_panicdottypeE(
        want._type,
        (internal_abi_Type *)&RTYPE__ptr_net_textproto_Reader,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    data = (net_textproto_Reader_0 *)want.data;
    v5 = *(_BYTE *)want.data;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v6 = br;
      *v1 = br;
      v1[1] = data->R;
    }
    else
    {
      v6 = br;
    }

    data->R = v6;
    return data;
  }
  else
  {
    p_net_textproto_Reader = (net_textproto_Reader *)runtime_newobject((internal_abi_Type *)&RTYPE_net_textproto_Reader);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v8 = (bufio_Reader *)br;
      *v1 = br;
    }
    else
    {
      v8 = (bufio_Reader *)br;
    }

    p_net_textproto_Reader->R = v8;
    return (net_textproto_Reader_0 *)p_net_textproto_Reader;
  }
}
