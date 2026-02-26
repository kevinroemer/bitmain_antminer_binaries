// vendor/golang.org/x/net/http2/hpack.huffmanDecode
error_0 __gostk vendor_golang_org_x_net_http2_hpack_huffmanDecode(bytes_Buffer *buf, int maxLen, _slice_uint8 v)
{
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_net_http2_hpack_node_0 *v5; // r0
  uint8 *array; // r1
  signed __int32 len; // r2
  signed __int32 v8; // r4
  int v9; // r5
  unsigned __int8 v10; // r6
  unsigned int v11; // r7
  int v12; // r1
  bytes_Buffer *v13; // r2
  vendor_golang_org_x_net_http2_hpack_node_0 **children; // r0
  int v15; // r11
  vendor_golang_org_x_net_http2_hpack_node_0 *v16; // r0
  int v17; // r8
  vendor_golang_org_x_net_http2_hpack_node_0 **v18; // r0
  int v19; // r11
  bytes_Buffer *v20; // r8
  uint cur; // [sp+18h] [bp-10h]
  uint cura; // [sp+18h] [bp-10h]
  signed __int32 v23; // [sp+1Ch] [bp-Ch]
  vendor_golang_org_x_net_http2_hpack_node_0 *rootHuffmanNode; // [sp+20h] [bp-8h]
  vendor_golang_org_x_net_http2_hpack_node_0 *n; // [sp+24h] [bp-4h]
  vendor_golang_org_x_net_http2_hpack_node_0 *na; // [sp+24h] [bp-4h]
  error_0 result; // [sp+40h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  sync__ptr_Once_Do(&vendor_golang_org_x_net_http2_hpack_buildRootOnce, (func)&off_3236F4);
  v5 = vendor_golang_org_x_net_http2_hpack_lazyRootHuffmanNode;
  rootHuffmanNode = vendor_golang_org_x_net_http2_hpack_lazyRootHuffmanNode;
  array = v.array;
  len = v.len;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;

LABEL_xC50:
  if ( len <= v8 )
  {
    cura = v11;
    v12 = maxLen;
    v13 = buf;
    while ( (_BYTE)v9 )
    {
      children = (vendor_golang_org_x_net_http2_hpack_node_0 **)v5->children;
      v15 = *(char *)children;
      v16 = children[(unsigned __int8)(v11 << (8 - v9))];
      if ( !v16 )
      {
        return vendor_golang_org_x_net_http2_hpack_ErrInvalidHuffman;
      }

      if ( v16->children || v16->codeLen > (unsigned int)(unsigned __int8)v9 )
      {
        break;
      }

      if ( v12 && v12 == v13->buf.len - v13->off )
      {
        return vendor_golang_org_x_net_http2_hpack_ErrStringLength;
      }

      n = v16;
      bytes__ptr_Buffer_WriteByte(v13, v16->sym);
      v10 = v9 - n->codeLen;
      v12 = maxLen;
      v13 = buf;
      v11 = cura;
      LOBYTE(v9) = v10;
      v5 = rootHuffmanNode;
    }

    if ( v10 > 7u )
    {
      return vendor_golang_org_x_net_http2_hpack_ErrInvalidHuffman;
    }

    else if ( (v11 & ((1 << v9) - 1)) == (1 << v9) - 1 )
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      return vendor_golang_org_x_net_http2_hpack_ErrInvalidHuffman;
    }
  }
  else
  {
    v23 = v8;
    v11 = array[v8] | (v11 << 8);
    cur = v11;
    v9 += 8;
    v10 += 8;
    while ( 1 )
    {
      if ( (unsigned __int8)v9 < 8u )
      {
        ++v8;
        goto LABEL_xC50;
      }

      v17 = v9 - 8;
      v18 = (vendor_golang_org_x_net_http2_hpack_node_0 **)v5->children;
      v19 = *(char *)v18;
      v5 = v18[(unsigned __int8)(v11 >> (v9 - 8))];
      if ( !v5 )
      {
        return vendor_golang_org_x_net_http2_hpack_ErrInvalidHuffman;
      }

      if ( !v5->children )
      {
        if ( maxLen )
        {
          v20 = buf;
          if ( maxLen == buf->buf.len - buf->off )
          {
            return vendor_golang_org_x_net_http2_hpack_ErrStringLength;
          }
        }
        else
        {
          v20 = buf;
        }

        na = v5;
        bytes__ptr_Buffer_WriteByte(v20, v5->sym);
        v10 = v9 - na->codeLen;
        array = v.array;
        len = v.len;
        v8 = v23;
        v11 = cur;
        v17 = (unsigned __int8)v9 - na->codeLen;
        v5 = rootHuffmanNode;
      }

      v9 = v17;
    }
  }

  return result;
}
