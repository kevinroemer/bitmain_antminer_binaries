// type:.eq.[2]encoding/asn1.encoder
bool __gostk type__eq__2_encoding_asn1_encoder(encoding_asn1_encoder_0 (*p)[2], encoding_asn1_encoder_0 (*q)[2])
{
  int v2; // r10
  int v3; // r1
  encoding_asn1_encoder_0 *v4; // r0
  encoding_asn1_encoder_0 *v5; // r1
  int v6; // r2
  bool v7; // nf
  bool v8; // vf
  internal_abi_ITab *tab; // r3
  int v10; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (encoding_asn1_encoder_0 *)p;
  v5 = (encoding_asn1_encoder_0 *)q;
  v6 = 0;
  while ( 1 )
  {
    v8 = __OFSUB__(v6, 2);
    v7 = v6 - 2 < 0;
    if ( v6 >= 2 )
    {
      break;
    }

    tab = v4[v6].tab;
    if ( tab != v5[v6].tab )
    {
      v8 = __OFSUB__(v6, 2);
      v7 = v6 - 2 < 0;
      return v7 == v8;
    }

    v10 = v6;
    if ( !runtime_ifaceeq(tab, v4[v6].data, v5[v6].data) )
    {
      v8 = __OFSUB__(v10, 2);
      v7 = v10 - 2 < 0;
      return v7 == v8;
    }

    v6 = v10 + 1;
    v4 = (encoding_asn1_encoder_0 *)p;
    v5 = (encoding_asn1_encoder_0 *)q;
  }

  return v7 == v8;
}
