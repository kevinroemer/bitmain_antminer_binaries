int __fastcall RAND_set_rand_method(int a1)
{
  if ( funct_ref )
  {
    ENGINE_finish(funct_ref);
    funct_ref = 0;
  }

  default_RAND_meth = a1;
  return 1;
}
