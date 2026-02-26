// os.direntIno
retval_ED4C0 __gostk os_direntIno(_slice_uint8 buf)
{
  int v1; // r10
  int v2; // r1
  bool v3; // nf
  bool v4; // vf
  uint64 IntLE; // r0
  retval_ED4C0 result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = __OFSUB__(buf.len, 8);
  v3 = buf.len - 8 < 0;
  if ( buf.len >= 8 )
  {
    IntLE = os_readIntLE(buf, 8u);
    v4 = __OFSUB__(buf.len, 8);
    v3 = buf.len - 8 < 0;
  }
  else
  {
    IntLE = 0;
  }

  result._r0 = IntLE;
  result._r1 = v3 == v4;
  return result;
}
