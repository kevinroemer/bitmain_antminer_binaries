const char **__fastcall ASN1_OBJECT_create(
        const char *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        const char *a5)
{
  const char *v6[7]; // [sp+0h] [bp-1Ch] BYREF

  v6[2] = a1;
  v6[0] = a4;
  v6[4] = a2;
  v6[3] = a3;
  v6[1] = a5;
  v6[5] = (const char *)13;
  return OBJ_dup(v6);
}
