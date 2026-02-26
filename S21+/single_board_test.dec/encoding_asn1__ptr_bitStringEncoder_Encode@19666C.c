// encoding/asn1.(*bitStringEncoder).Encode
void __gostk encoding_asn1__ptr_bitStringEncoder_Encode(encoding_asn1_bitStringEncoder *b, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  interface__0 **v4; // r1
  uint8 *array; // r5
  signed __int32 len; // r4
  signed __int32 v7; // r0
  uint8 *v8; // r2
  internal_abi_Type *v9; // r1
  signed __int32 v10; // r2
  interface__0 e; // [sp+4h] [bp-14h] BYREF
  signed __int32 v12; // [sp+Ch] [bp-Ch]
  signed __int32 v13; // [sp+10h] [bp-8h]
  signed __int32 v14; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(interface__0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &b == (encoding_asn1_bitStringEncoder **)*v4 )
    {
      *v4 = &e;
    }
  }

  if ( !b )
  {
    runtime_panicwrap();
  }

  array = b->Bytes.array;
  len = dst.len;
  if ( !dst.len )
  {
LABEL_x758:
    runtime_panicIndex();
  }

  v7 = b->Bytes.len;
  v8 = dst.array;
  *dst.array = 8
             - (b->BitLength % 8
              + ((((unsigned int)((8 - b->BitLength % 8) >> 31) >> 29) - b->BitLength % 8 + 8) & 0xF8));
  v9 = (internal_abi_Type *)&v8[((1 - dst.cap) >> 31) & 1];
  v10 = v7;
  if ( v7 >= len - 1 )
  {
    v7 = len - 1;
  }

  if ( array != (uint8 *)v9 )
  {
    v14 = v7;
    v13 = v10;
    e._type = v9;
    e.data = array;
    v12 = v7;
    runtime_memmove();
    v7 = v14;
    v10 = v13;
  }

  if ( v7 != v10 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sInternalError_0;
    runtime_gopanic(e);
    goto LABEL_x758;
  }
}
