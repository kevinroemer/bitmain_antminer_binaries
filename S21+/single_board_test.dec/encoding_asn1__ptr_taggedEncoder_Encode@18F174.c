// encoding/asn1.(*taggedEncoder).Encode
void __gostk encoding_asn1__ptr_taggedEncoder_Encode(encoding_asn1_taggedEncoder_0 *t, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-10h]
  void *v5; // [sp+4h] [bp-10h]
  void *v6; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  data = t->tag.data;
  ((void (*)(void))t->tag.tab->Fun[0])();
  v5 = t->tag.data;
  ((void (*)(void))t->tag.tab[1].Inter)();
  if ( (uint8 *)dst.len < dst.array )
  {
    runtime_panicSliceB();
  }

  v6 = t->body.data;
  ((void (*)(void))t->body.tab->Fun[0])();
}
