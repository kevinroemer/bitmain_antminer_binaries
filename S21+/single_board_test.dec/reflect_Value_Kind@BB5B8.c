// reflect.Value.Kind
unsigned int __gostk reflect_Value_Kind(reflect_Value v)
{
  return v.flag & 0x1F;
}
