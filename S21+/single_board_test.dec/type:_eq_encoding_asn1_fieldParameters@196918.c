// type:.eq.encoding/asn1.fieldParameters
bool __gostk type__eq_encoding_asn1_fieldParameters(encoding_asn1_fieldParameters *p, encoding_asn1_fieldParameters *q)
{
  if ( q->optional ^ p->optional ^ 1
    && q->explicit ^ p->explicit ^ 1
    && q->application ^ p->application ^ 1
    && q->private ^ p->private ^ 1
    && q->defaultValue == p->defaultValue
    && q->tag == p->tag
    && q->stringType == p->stringType
    && q->timeType == p->timeType
    && q->set ^ p->set ^ 1 )
  {
    return q->omitEmpty ^ p->omitEmpty ^ 1;
  }
  else
  {
    return 0;
  }
}
