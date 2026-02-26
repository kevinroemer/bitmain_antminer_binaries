// runtime.(*mspan).refillAllocCache
void __gostk runtime__ptr_mspan_refillAllocCache(runtime_mspan_0 *s, uint16 whichByte)
{
  runtime_gcBits *allocBits; // r1
  int x; // r11
  int v4; // r3
  unsigned __int8 *p_x; // r1
  int v6; // r3
  int v7; // r1

  allocBits = s->allocBits;
  x = (char)allocBits->x;
  v4 = allocBits[whichByte].x;
  p_x = &allocBits[whichByte].x;
  v6 = v4 | (p_x[1] << 8) | (p_x[2] << 16) | (p_x[3] << 24);
  v7 = ~(p_x[4] | (p_x[5] << 8) | (p_x[6] << 16) | (p_x[7] << 24));
  LODWORD(s->allocCache) = ~v6;
  HIDWORD(s->allocCache) = v7;
}
