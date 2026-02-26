// net/http.(*routingNode).addPattern
void __gostk net_http__ptr_routingNode_addPattern(
        net_http_routingNode_1 *root,
        net_http_pattern *p,
        net_http_Handler_0 h)
{
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r4
  net_http_routingNode_1 *v6; // [sp+10h] [bp-10h]
  net_http_routingNode_1 *v7; // [sp+10h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  v6 = net_http__ptr_routingNode_addChild(root, p->host);
  v7 = net_http__ptr_routingNode_addChild(v6, p->method);
  cap = p->segments.cap;
  net_http__ptr_routingNode_addSegments(v7, p->segments, p, h);
}
