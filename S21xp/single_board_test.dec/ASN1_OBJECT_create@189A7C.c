char **__fastcall ASN1_OBJECT_create(char *a1, char *a2, char *a3, char *a4, char *a5)
{
  char *v6[7]; // [sp+0h] [bp-1Ch] BYREF

  v6[2] = a1;
  v6[0] = a4;
  v6[4] = a2;
  v6[3] = a3;
  v6[1] = a5;
  v6[5] = (char *)13;
  return OBJ_dup(v6);
}
