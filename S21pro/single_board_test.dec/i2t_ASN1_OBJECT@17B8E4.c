size_t __fastcall i2t_ASN1_OBJECT(_BYTE *a1, signed int a2, int a3)
{
  return OBJ_obj2txt(a1, a2, a3, 0);
}
