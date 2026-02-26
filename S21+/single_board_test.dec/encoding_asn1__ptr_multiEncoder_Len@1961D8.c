// encoding/asn1.(*multiEncoder).Len
int __gostk encoding_asn1__ptr_multiEncoder_Len(encoding_asn1_multiEncoder_0 *m)
{
  int v1; // r10
  int v2; // r1
  encoding_asn1_multiEncoder_0 ***v3; // r1
  encoding_asn1_encoder_0 *array; // r1
  int len; // r0
  int v6; // r2
  int v7; // r3
  void (*Inter)(void); // r0
  _DWORD v9[2]; // [sp+4h] [bp-18h] BYREF
  int v10; // [sp+Ch] [bp-10h]
  int v11; // [sp+10h] [bp-Ch]
  int v12; // [sp+14h] [bp-8h]
  encoding_asn1_encoder_0 *v13; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(encoding_asn1_multiEncoder_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &m == *v3 )
    {
      *v3 = (encoding_asn1_multiEncoder_0 **)v9;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  array = m->array;
  v13 = m->array;
  len = m->len;
  v11 = len;
  v6 = 0;
  v7 = 0;
  while ( v6 < len )
  {
    v12 = v6;
    v10 = v7;
    Inter = (void (*)(void))array[v6].tab[1].Inter;
    v9[0] = array[v6].data;
    Inter();
    v6 = v12 + 1;
    v7 = v9[1] + v10;
    len = v11;
    array = v13;
  }

  return v7;
}
