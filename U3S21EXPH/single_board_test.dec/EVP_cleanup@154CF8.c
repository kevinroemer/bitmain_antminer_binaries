int EVP_cleanup()
{
  int v0; // r0

  OBJ_NAME_cleanup(2);
  OBJ_NAME_cleanup(1);
  v0 = OBJ_NAME_cleanup(-1);
  EVP_PBE_cleanup(v0);
  if ( obj_cleanup_defer == 2 )
  {
    obj_cleanup_defer = 0;
    OBJ_cleanup();
  }

  return OBJ_sigid_free();
}
