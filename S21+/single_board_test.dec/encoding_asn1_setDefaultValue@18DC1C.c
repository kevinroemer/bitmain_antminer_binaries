// encoding/asn1.setDefaultValue
bool __gostk encoding_asn1_setDefaultValue(reflect_Value v, encoding_asn1_fieldParameters params)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( !params.optional )
  {
    return 0;
  }

  if ( !params.defaultValue )
  {
    return 1;
  }

  if ( (v.flag & 0x1F) - 2 <= 4 )
  {
    reflect_Value_SetInt(v, *params.defaultValue);
  }

  return 1;
}
