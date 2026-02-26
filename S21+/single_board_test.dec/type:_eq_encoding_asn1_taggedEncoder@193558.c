// type:.eq.encoding/asn1.taggedEncoder
bool __gostk type__eq_encoding_asn1_taggedEncoder(encoding_asn1_taggedEncoder_0 *p, encoding_asn1_taggedEncoder_0 *q)
{
  int v2; // r10
  int v3; // r1
  char v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_memequal();
  return v5
      && p->tag.tab == q->tag.tab
      && runtime_ifaceeq(p->tag.tab, p->tag.data, q->tag.data)
      && p->body.tab == q->body.tab
      && runtime_ifaceeq(p->body.tab, p->body.data, q->body.data);
}
