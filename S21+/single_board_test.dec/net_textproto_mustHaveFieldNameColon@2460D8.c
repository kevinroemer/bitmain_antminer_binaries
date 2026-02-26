// net/textproto.mustHaveFieldNameColon
error_0 __gostk net_textproto_mustHaveFieldNameColon(_slice_uint8 line)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_uint8 val_8; // [sp+Ch] [bp-1Ch]
  int v5; // [sp+14h] [bp-14h]
  string v6; // [sp+18h] [bp-10h]
  _DWORD v7[2]; // [sp+20h] [bp-8h] BYREF
  error_0 result; // [sp+38h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_bytealg_IndexByte();
  if ( v5 >= 0 )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    v7[0] = &RTYPE__slice_uint8;
    v7[1] = runtime_convTslice(line);
    val.str = (uint8 *)"malformed MIME header: missing colon: %q";
    val.len = 40;
    val_8.array = (uint8 *)v7;
    *(_QWORD *)&val_8.len = 4294967297LL;
    v6 = fmt_Sprintf(val, (_slice_interface__0)val_8);
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convTstring(v6);
  }

  return result;
}
