// reflect.(*rtype).common
internal_abi_Type *__gostk reflect__ptr_rtype_common(reflect_rtype *t)
{
  int Size_low; // r11

  Size_low = SLOBYTE(t->t.Size_);
  return &t->t;
}
