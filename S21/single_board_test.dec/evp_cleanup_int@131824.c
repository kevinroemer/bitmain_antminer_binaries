int evp_cleanup_int()
{
  int v0; // r0
  int v1; // r0
  int v2; // r0

  OBJ_NAME_cleanup(2);
  OBJ_NAME_cleanup(1);
  v0 = OBJ_NAME_cleanup(-1);
  v1 = EVP_PBE_cleanup(v0);
  v2 = OBJ_sigid_free(v1);
  return evp_app_cleanup_int(v2);
}
