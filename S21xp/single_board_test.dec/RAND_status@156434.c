int RAND_status()
{
  int rand_method; // r0
  int (*v1)(void); // r3

  rand_method = RAND_get_rand_method();
  if ( rand_method && (v1 = *(int (**)(void))(rand_method + 20)) != nullptr )
  {
    return v1();
  }
  else
  {
    return 0;
  }
}
