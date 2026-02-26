int __fastcall nsseq_cb(int a1, char ****a2)
{
  char ***v3; // r4

  if ( a1 == 1 )
  {
    v3 = *a2;
    *v3 = OBJ_nid2obj(79u);
  }

  return 1;
}
