// encoding/asn1.(*invalidUnmarshalError).Error
string __gostk encoding_asn1__ptr_invalidUnmarshalError_Error(encoding_asn1_invalidUnmarshalError_0 *e)
{
  int v1; // r10
  int v2; // r1
  string a1; // r0
  uint8 *buf; // [sp+4h] [bp-1Ch]
  uint8 *bufa; // [sp+4h] [bp-1Ch]
  string a0; // [sp+8h] [bp-18h]
  string a0a; // [sp+8h] [bp-18h]
  string result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e->Type.tab )
  {
    buf = (uint8 *)e->Type.data;
    ((void (__fastcall *)(encoding_asn1_invalidUnmarshalError_0 *))e->Type.tab[5].Type)(e);
    bufa = (uint8 *)e->Type.data;
    ((void (*)(void))e->Type.tab[9].Type)();
    a1 = a0;
    if ( a0.str == (uint8 *)22 )
    {
      a0a.str = (uint8 *)"asn1: Unmarshal recipient value is nil ";
      a0a.len = 39;
    }
    else
    {
      a0a.str = (uint8 *)"asn1: Unmarshal recipient value is non-pointer ";
      a0a.len = 47;
    }

    return runtime_concatstring2(nullptr, a0a, a1);
  }
  else
  {
    result.str = (uint8 *)"asn1: Unmarshal recipient value is nil";
    result.len = 38;
  }

  return result;
}
