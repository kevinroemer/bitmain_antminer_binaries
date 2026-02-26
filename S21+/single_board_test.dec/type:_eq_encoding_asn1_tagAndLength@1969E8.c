// type:.eq.encoding/asn1.tagAndLength
bool __gostk type__eq_encoding_asn1_tagAndLength(encoding_asn1_tagAndLength *p, encoding_asn1_tagAndLength *q)
{
  if ( q->class == p->class && q->tag == p->tag && q->length == p->length )
  {
    return p->isCompound ^ q->isCompound ^ 1;
  }
  else
  {
    return 0;
  }
}
