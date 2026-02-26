// crypto/tls.QUICEncryptionLevel.String
string __gostk crypto_tls_QUICEncryptionLevel_String(int l)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  _DWORD v5[2]; // [sp+20h] [bp-8h] BYREF
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( l <= 1 )
  {
    if ( !l )
    {
      result.str = (uint8 *)"Initial";
      result.len = 7;
      return result;
    }

    if ( l == 1 )
    {
      result.str = (uint8 *)"Early";
      result.len = 5;
      return result;
    }

    goto LABEL_xF98;
  }

  if ( l == 2 )
  {
    result.str = (uint8 *)"Handshake";
    result.len = 9;
  }
  else
  {
    if ( l != 3 )
    {
LABEL_xF98:
      v5[0] = &RTYPE_int;
      v5[1] = runtime_convT32(l);
      val.str = (uint8 *)"QUICEncryptionLevel(%v)";
      val.len = 23;
      a.array = (interface__0 *)v5;
      *(_QWORD *)&a.len = 4294967297LL;
      return fmt_Sprintf(val, a);
    }

    result.str = (uint8 *)"Application";
    result.len = 11;
  }

  return result;
}
