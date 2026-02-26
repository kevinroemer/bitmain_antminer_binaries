// vendor/golang.org/x/net/http2/hpack.buildRootHuffmanNode
void __gostk vendor_golang_org_x_net_http2_hpack_buildRootHuffmanNode()
{
  _256__ptr_vendor_golang_org_x_net_http2_hpack_node **v0; // r8
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_net_http2_hpack_node *p_vendor_golang_org_x_net_http2_hpack_node; // r1
  _ptr_vendor_golang_org_x_net_http2_hpack_node *v4; // r0
  _256_vendor_golang_org_x_net_http2_hpack_node *p__256_vendor_golang_org_x_net_http2_hpack_node; // r0
  vendor_golang_org_x_net_http2_hpack_node_0 (**v6)[256]; // r2
  uint32 *v7; // r1
  vendor_golang_org_x_net_http2_hpack_node_0 *v8; // t1
  int i; // r1
  unsigned int v10; // r3
  uint8 v11; // r5
  vendor_golang_org_x_net_http2_hpack_node_0 *v12; // r6
  char v13; // r7
  vendor_golang_org_x_net_http2_hpack_node *v14; // r8
  unsigned int v15; // r3
  unsigned int v16; // r5
  int v17; // r11
  int v18; // r11
  int v19; // r7
  vendor_golang_org_x_net_http2_hpack_node *v20; // r1
  _ptr_vendor_golang_org_x_net_http2_hpack_node *v21; // r2
  vendor_golang_org_x_net_http2_hpack_node_0 *v22; // r2
  vendor_golang_org_x_net_http2_hpack_node_0 **children; // r3
  char v24; // t1
  int v25; // r4
  _DWORD *v26; // r12
  char v27; // t1
  vendor_golang_org_x_net_http2_hpack_node *v28; // r12
  _ptr_vendor_golang_org_x_net_http2_hpack_node *v29; // lr
  int sym; // [sp+14h] [bp-41Ch]
  uint32 code; // [sp+18h] [bp-418h]
  int v32; // [sp+1Ch] [bp-414h]
  vendor_golang_org_x_net_http2_hpack_node_0 (*v33[256])[256]; // [sp+20h] [bp-410h] BYREF
  vendor_golang_org_x_net_http2_hpack_node_0 (*leaves)[256]; // [sp+420h] [bp-10h]
  vendor_golang_org_x_net_http2_hpack_node_0 *cur; // [sp+424h] [bp-Ch]
  vendor_golang_org_x_net_http2_hpack_node *v36; // [sp+428h] [bp-8h]
  _256__ptr_vendor_golang_org_x_net_http2_hpack_node *p__256__ptr_vendor_golang_org_x_net_http2_hpack_node; // [sp+42Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p__256__ptr_vendor_golang_org_x_net_http2_hpack_node = (_256__ptr_vendor_golang_org_x_net_http2_hpack_node *)runtime_newobject((internal_abi_Type *)&RTYPE__256__ptr_vendor_golang_org_x_net_http2_hpack_node);
  p_vendor_golang_org_x_net_http2_hpack_node = (vendor_golang_org_x_net_http2_hpack_node *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_node);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = (_ptr_vendor_golang_org_x_net_http2_hpack_node *)p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
    *v0 = p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
    v0[1] = (_256__ptr_vendor_golang_org_x_net_http2_hpack_node *)p_vendor_golang_org_x_net_http2_hpack_node;
    v0[2] = (_256__ptr_vendor_golang_org_x_net_http2_hpack_node *)vendor_golang_org_x_net_http2_hpack_lazyRootHuffmanNode;
  }
  else
  {
    v4 = (_ptr_vendor_golang_org_x_net_http2_hpack_node *)p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
  }

  p_vendor_golang_org_x_net_http2_hpack_node->children = (_ptr__256__ptr_vendor_golang_org_x_net_http2_hpack_node)v4;
  vendor_golang_org_x_net_http2_hpack_lazyRootHuffmanNode = (vendor_golang_org_x_net_http2_hpack_node_0 *)p_vendor_golang_org_x_net_http2_hpack_node;
  p__256_vendor_golang_org_x_net_http2_hpack_node = (_256_vendor_golang_org_x_net_http2_hpack_node *)runtime_newobject((internal_abi_Type *)&RTYPE__256_vendor_golang_org_x_net_http2_hpack_node);
  leaves = (vendor_golang_org_x_net_http2_hpack_node_0 (*)[256])p__256_vendor_golang_org_x_net_http2_hpack_node;
  v6 = v33;
  v7 = vendor_golang_org_x_net_http2_hpack_huffmanCodes;
  do
  {
    v8 = (vendor_golang_org_x_net_http2_hpack_node_0 *)*v7++;
    *v6++ = (vendor_golang_org_x_net_http2_hpack_node_0 (*)[256])v8;
  }
  while ( (int)v7 <= (int)&vendor_golang_org_x_net_http2_hpack_huffmanCodes[255] );

  for ( i = 0; i < 256; ++i )
  {
    sym = i;
    v10 = (unsigned int)v33[i];
    code = v10;
    v11 = vendor_golang_org_x_net_http2_hpack_huffmanCodeLen[i];
    v12 = vendor_golang_org_x_net_http2_hpack_lazyRootHuffmanNode;
    while ( v11 > 8u )
    {
      v11 -= 8;
      v18 = *(char *)v12->children;
      v19 = (unsigned __int8)(v10 >> v11);
      if ( !(*v12->children)[v19] )
      {
        v32 = (unsigned __int8)(v10 >> v11);
        cur = v12;
        p__256__ptr_vendor_golang_org_x_net_http2_hpack_node = (_256__ptr_vendor_golang_org_x_net_http2_hpack_node *)runtime_newobject((internal_abi_Type *)&RTYPE__256__ptr_vendor_golang_org_x_net_http2_hpack_node);
        v20 = (vendor_golang_org_x_net_http2_hpack_node *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_node);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v21 = (_ptr_vendor_golang_org_x_net_http2_hpack_node *)p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
          MEMORY[0] = p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
        }
        else
        {
          v21 = (_ptr_vendor_golang_org_x_net_http2_hpack_node *)p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
        }

        v20->children = (_ptr__256__ptr_vendor_golang_org_x_net_http2_hpack_node)v21;
        v22 = cur;
        children = (vendor_golang_org_x_net_http2_hpack_node_0 **)cur->children;
        v24 = *(_BYTE *)cur->children;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0] = v20;
          v25 = v32;
          MEMORY[4] = children[v32];
        }
        else
        {
          v25 = v32;
        }

        children[v25] = (vendor_golang_org_x_net_http2_hpack_node_0 *)v20;
        p__256_vendor_golang_org_x_net_http2_hpack_node = (_256_vendor_golang_org_x_net_http2_hpack_node *)leaves;
        i = sym;
        v10 = code;
        v12 = v22;
        v19 = v25;
      }

      v17 = *(char *)v12->children;
      v12 = (*v12->children)[v19];
    }

    v13 = 8 - v11;
    v14 = &(*p__256_vendor_golang_org_x_net_http2_hpack_node)[i];
    v36 = v14;
    v14->sym = i;
    v14->codeLen = v11;
    v15 = (unsigned __int8)(v10 << (8 - v11));
    v16 = v15;
    while ( (int)v15 < (int)(v16 + (1 << v13)) )
    {
      if ( v15 >= 256 )
      {
        runtime_panicIndex();
      }

      v26 = v12->children;
      v27 = *(_BYTE *)v12->children;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        p__256__ptr_vendor_golang_org_x_net_http2_hpack_node = (_256__ptr_vendor_golang_org_x_net_http2_hpack_node *)v12->children;
        runtime_gcWriteBarrier2();
        v28 = v36;
        v14->children = (_ptr__256__ptr_vendor_golang_org_x_net_http2_hpack_node)v36;
        v29 = (_ptr_vendor_golang_org_x_net_http2_hpack_node *)p__256__ptr_vendor_golang_org_x_net_http2_hpack_node;
        *(_DWORD *)&v14->codeLen = (*p__256__ptr_vendor_golang_org_x_net_http2_hpack_node)[v15];
        p__256_vendor_golang_org_x_net_http2_hpack_node = (_256_vendor_golang_org_x_net_http2_hpack_node *)leaves;
        v14 = v28;
        v26 = v29;
      }

      v26[v15++] = v14;
    }
  }
}
