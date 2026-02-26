// os.direntReclen
retval_ED53C __gostk os_direntReclen(_slice_uint8 buf)
{
  int v1; // r10
  int v2; // r1
  bool v3; // nf
  bool v4; // vf
  uint64 IntLE; // r0
  _slice_uint8 b; // [sp+4h] [bp-18h]
  retval_ED53C result; // [sp+2Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = __OFSUB__(buf.len, 18);
  v3 = buf.len - 18 < 0;
  if ( buf.len >= 18 )
  {
    b.array = buf.array + 16;
    b.len = buf.len - 16;
    b.cap = buf.cap - 16;
    IntLE = os_readIntLE(b, 2u);
    v4 = __OFSUB__(buf.len, 18);
    v3 = buf.len - 18 < 0;
  }
  else
  {
    IntLE = 0;
  }

  result._r0 = IntLE;
  result._r1 = v3 == v4;
  return result;
}
