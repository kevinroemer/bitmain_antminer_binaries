int __fastcall OBJ_new_nid(int a1)
{
  int v1; // r1
  int result; // r0

  v1 = new_nid + a1;
  result = new_nid;
  new_nid = v1;
  return result;
}
