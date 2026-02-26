char *__fastcall OBJ_txt2nid(char *a1)
{
  char **v1; // r5
  char *v2; // r4
  int v3; // r1
  int v4; // r2
  int v5; // r3

  v1 = OBJ_txt2obj(a1, 0);
  v2 = OBJ_obj2nid((int)v1);
  ASN1_OBJECT_free(v1, v3, v4, v5);
  return v2;
}
