// encoding/asn1.setEncoder.Len
int __gostk encoding_asn1_setEncoder_Len(encoding_asn1_setEncoder_0 s)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r1
  void *data; // [sp+4h] [bp-10h]
  int v6; // [sp+8h] [bp-Ch]
  int size; // [sp+Ch] [bp-8h]
  int v8; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  v4 = 0;
  while ( s.len > v3 )
  {
    v8 = v3;
    size = v4;
    data = s.array[v3].data;
    ((void (*)(void))s.array[v3].tab[1].Inter)();
    v3 = v8 + 1;
    v4 = v6 + size;
  }

  return v4;
}
