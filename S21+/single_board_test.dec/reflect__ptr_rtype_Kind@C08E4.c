// reflect.(*rtype).Kind
unsigned int __gostk reflect__ptr_rtype_Kind(reflect_rtype *t)
{
  return t->t.Kind_ & 0x1F;
}
