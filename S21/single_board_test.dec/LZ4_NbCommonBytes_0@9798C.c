unsigned int __cdecl LZ4_NbCommonBytes_0(reg_t val)
{
  if ( LZ4_isLittleEndian_0() )
  {
    return __clz(__rbit32(val)) >> 3;
  }
  else
  {
    return __clz(val) >> 3;
  }
}
