// crypto/x509.isIA5String
error_0 __gostk crypto_x509_isIA5String(string s)
{
  int v1; // r10
  int v2; // r1
  string v3; // r0
  int pos; // r2
  int r; // r3
  retval_7D5F8 v6; // kr00_8
  string sa; // [sp+4h] [bp-24h]
  _slice_interface__0 k; // [sp+Ch] [bp-1Ch]
  _DWORD v9[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = s;
  pos = 0;
  while ( v3.len > pos )
  {
    r = v3.str[pos];
    if ( (unsigned int)r >= 128 )
    {
      v6 = runtime_decoderune(v3, pos);
      pos = v6.pos;
      r = v6.r;
      v3 = s;
    }
    else
    {
      ++pos;
    }

    if ( r > 127 )
    {
      v9[0] = &RTYPE_string;
      v9[1] = runtime_convTstring(v3);
      sa.str = (uint8 *)"x509: %q cannot be encoded as an IA5String";
      sa.len = 42;
      k.array = (interface__0 *)v9;
      *(_QWORD *)&k.len = 4294967297LL;
      return fmt_Errorf(sa, k);
    }
  }

  return 0;
}
