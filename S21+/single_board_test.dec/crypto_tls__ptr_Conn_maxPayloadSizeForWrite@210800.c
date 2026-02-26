// crypto/tls.(*Conn).maxPayloadSizeForWrite
int __gostk crypto_tls__ptr_Conn_maxPayloadSizeForWrite(crypto_tls_Conn_0 *c, unsigned __int8 typ)
{
  int v2; // r10
  int v3; // r1
  crypto_tls_Conn_0 *v4; // r1
  internal_abi_Type *type; // r2
  int v6; // r3
  void *data; // r4
  int v8; // r0
  unsigned int packetsSent; // r0
  signed int packetsSent_high; // r2
  unsigned __int64 v11; // r4
  int v12; // r0
  interface__0 hc; // [sp+4h] [bp-20h]
  internal_abi_Type *v14; // [sp+8h] [bp-1Ch]
  retval_1A1AC v15; // [sp+Ch] [bp-18h]
  int payloadBytes; // [sp+18h] [bp-Ch]
  internal_abi_Type *v17; // [sp+1Ch] [bp-8h]
  int v18; // [sp+1Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->config->DynamicRecordSizingDisabled || typ != 23 )
  {
    return 16384;
  }

  if ( LODWORD(c->bytesSent) >= 131072 && HIDWORD(c->bytesSent) == 0 || SHIDWORD(c->bytesSent) > 0 )
  {
    return 16384;
  }

  v14 = (internal_abi_Type *)crypto_tls__ptr_halfConn_explicitNonceLen(&c->out);
  v4 = c;
  type = c->out.cipher._type;
  v6 = 1203 - (_DWORD)v14;
  data = c->out.cipher.data;
  if ( type )
  {
    v17 = v14;
    payloadBytes = 1203 - (_DWORD)v14;
    v15 = runtime_interfaceSwitch(&crypto_tls__interfaceSwitch_3, type);
    if ( v15._r0 )
    {
      if ( v15._r0 == 1 )
      {
        v8 = 1203 - ((_DWORD)v17 + ((int (__gostk *)(void *))v15._r1[1].Type)(data));
      }
      else
      {
        if ( v15._r0 != 2 )
        {
          hc._type = (internal_abi_Type *)&RTYPE_string;
          hc.data = &msg.label.len;
          runtime_gopanic(hc);
        }

        v18 = payloadBytes & -((int (__gostk *)(void *))v15._r1->Fun[0])(data);
        v8 = v18 - ((int (__gostk *)(void *))c->out.mac.tab[1].Type)(c->out.mac.data) - 1;
      }
    }
    else
    {
      v8 = 1203 - ((_DWORD)v17 + ((int (__gostk *)(void *))c->out.mac.tab[1].Type)(c->out.mac.data));
    }

    v4 = c;
    v6 = v8;
  }

  if ( v4->vers == 772 )
  {
    --v6;
  }

  packetsSent = v4->packetsSent;
  packetsSent_high = HIDWORD(v4->packetsSent);
  LODWORD(v4->packetsSent) = packetsSent + 1;
  v11 = __PAIR64__(packetsSent_high, packetsSent) + 1;
  HIDWORD(v4->packetsSent) = (__PAIR64__(packetsSent_high, packetsSent) + 1) >> 32;
  if ( packetsSent > 1000 && packetsSent_high == 0 || packetsSent_high > 0 )
  {
    return 16384;
  }

  v12 = v6 * v11;
  if ( v6 * (int)v11 > 16384 )
  {
    return 16384;
  }

  return v12;
}
