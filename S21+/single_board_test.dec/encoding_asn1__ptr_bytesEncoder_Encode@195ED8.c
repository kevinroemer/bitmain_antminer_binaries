// encoding/asn1.(*bytesEncoder).Encode
void __gostk encoding_asn1__ptr_bytesEncoder_Encode(encoding_asn1_bytesEncoder *b, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  interface__0 **v4; // r1
  signed __int32 len; // r1
  signed __int32 v6; // r2
  uint8 *array; // r0
  interface__0 e; // [sp+4h] [bp-14h] BYREF
  signed __int32 v9; // [sp+Ch] [bp-Ch]
  signed __int32 v10; // [sp+10h] [bp-8h]
  signed __int32 v11; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(interface__0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &b == (encoding_asn1_bytesEncoder **)*v4 )
    {
      *v4 = &e;
    }
  }

  if ( !b )
  {
LABEL_xF70:
    runtime_panicwrap();
  }

  len = b->len;
  v6 = len;
  if ( dst.len <= len )
  {
    len = dst.len;
  }

  array = b->array;
  if ( dst.array != b->array )
  {
    v11 = b->len;
    v10 = len;
    e._type = (internal_abi_Type *)dst.array;
    e.data = array;
    v9 = len;
    runtime_memmove();
    len = v10;
    v6 = v11;
  }

  if ( len != v6 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sInternalError_0;
    runtime_gopanic(e);
    goto LABEL_xF70;
  }
}
