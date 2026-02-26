// crypto/tls.(*Config).curvePreferences
_slice_crypto_tls_CurveID __gostk crypto_tls__ptr_Config_curvePreferences(crypto_tls_Config_0 *c, uint16 version)
{
  int v2; // r10
  int v3; // r1
  signed __int32 num; // r1
  bool (**v5)(unsigned __int16); // r2
  __int64 v6; // r0
  slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param1 oldPtr; // [sp+4h] [bp-34h]
  string newLen; // [sp+8h] [bp-30h]
  __int128 et; // [sp+14h] [bp-24h]
  _slice_crypto_tls_CurveID result; // [sp+44h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c && (num = c->CurvePreferences.len) != 0 )
  {
    *(runtime_slice *)((char *)&et + 4) = runtime_growslice(
                                            c->CurvePreferences.array,
                                            num,
                                            0,
                                            num,
                                            (internal_abi_Type *)&RTYPE_crypto_tls_CurveID);
    runtime_memmove();
    v5 = (bool (**)(unsigned __int16))HIDWORD(et);
    v6 = *(_QWORD *)((char *)&et + 4);
  }
  else
  {
    newLen = internal_godebug__ptr_Setting_Value(crypto_tls_tlskyber);
    if ( newLen.len == 1 && *newLen.str == 48 )
    {
      v6 = (unsigned int)runtime_newobject((internal_abi_Type *)&RTYPE__4_crypto_tls_CurveID) | 0x400000000LL;
      *(_WORD *)v6 = 29;
      *(_WORD *)(v6 + 2) = 23;
      *(_WORD *)(v6 + 4) = 24;
      *(_WORD *)(v6 + 6) = 25;
    }
    else
    {
      v6 = (unsigned int)runtime_newobject((internal_abi_Type *)&RTYPE__5_crypto_tls_CurveID) | 0x500000000LL;
      *(_WORD *)v6 = 25497;
      *(_WORD *)(v6 + 2) = 29;
      *(_WORD *)(v6 + 4) = 23;
      *(_WORD *)(v6 + 6) = 24;
      *(_WORD *)(v6 + 8) = 25;
    }

    v5 = (bool (**)(unsigned __int16))HIDWORD(v6);
  }

  if ( version >= 772u )
  {
    *(_QWORD *)&result.array = v6;
    result.cap = (signed __int32)v5;
  }
  else
  {
    oldPtr.array = (unsigned __int16 *)&slices__dict_DeleteFunc__slice_crypto_tls_CurveID_comma_crypto_tls_CurveID_;
    *(_QWORD *)&oldPtr.len = v6;
    *(slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param1 *)&et = slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_(
                                                                                                     oldPtr,
                                                                                                     v5);
    return *(_slice_crypto_tls_CurveID *)((char *)&et + 4);
  }

  return result;
}
