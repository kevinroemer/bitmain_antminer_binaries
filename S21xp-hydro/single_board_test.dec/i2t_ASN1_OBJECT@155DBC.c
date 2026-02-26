size_t __fastcall i2t_ASN1_OBJECT(_BYTE *a1, int a2, char *a3)
{
  return OBJ_obj2txt(a1, a2, a3, 0);
}
