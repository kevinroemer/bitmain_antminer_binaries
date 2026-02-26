// encoding/asn1.multiEncoder.Encode
void __gostk encoding_asn1_multiEncoder_Encode(encoding_asn1_multiEncoder_0 m, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r2
  int v5; // r3
  uint8 *array; // r4
  encoding_asn1_encoder_0 *v7; // r5
  signed __int32 cap; // r6
  int v9; // r0
  unsigned __int32 v10; // r1
  internal_abi_ITab *tab; // r8
  uint8 *v12; // [sp+8h] [bp-1Ch]
  int off; // [sp+14h] [bp-10h]
  int v14; // [sp+1Ch] [bp-8h]
  void *data; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = dst.len;
  v5 = m.len;
  array = dst.array;
  v7 = m.array;
  cap = dst.cap;
  v9 = 0;
  v10 = 0;
  while ( v5 > v9 )
  {
    tab = v7[v9].tab;
    if ( len < v10 )
    {
      runtime_panicSliceB();
    }

    v14 = v9;
    off = v10;
    data = v7[v9].data;
    v12 = &array[v10 & ((int)(v10 - cap) >> 31)];
    ((void (*)(void))tab->Fun[0])();
    ((void (*)(void))tab[1].Inter)();
    len = dst.len;
    v5 = m.len;
    array = dst.array;
    v7 = m.array;
    cap = dst.cap;
    v9 = v14 + 1;
    v10 = (unsigned __int32)&v12[off];
  }
}
