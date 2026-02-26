unsigned int __cdecl LZ4_NbCommonBytes(reg_t val)
{
  if ( LZ4_isLittleEndian() )
  {
    return __clz(__rbit32(val)) >> 3;
  }
  else
  {
    return __clz(val) >> 3;
  }
}
