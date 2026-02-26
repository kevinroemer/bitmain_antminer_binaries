// type:.eq.compress/flate.literalNode
bool __gostk type__eq_compress_flate_literalNode(compress_flate_literalNode *p, compress_flate_literalNode *q)
{
  return p->literal == q->literal && q->freq == p->freq;
}
