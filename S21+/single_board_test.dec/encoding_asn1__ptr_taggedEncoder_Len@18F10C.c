// encoding/asn1.(*taggedEncoder).Len
int __gostk encoding_asn1__ptr_taggedEncoder_Len(encoding_asn1_taggedEncoder_0 *t)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-Ch]
  void *v4; // [sp+4h] [bp-Ch]
  int v5; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  data = t->tag.data;
  ((void (*)(void))t->tag.tab[1].Inter)();
  v4 = t->body.data;
  ((void (*)(void))t->body.tab[1].Inter)();
  return 2 * v5;
}
