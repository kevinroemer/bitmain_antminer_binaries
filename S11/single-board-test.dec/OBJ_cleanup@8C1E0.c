void OBJ_cleanup()
{
  int v0; // r0

  if ( obj_cleanup_defer )
  {
    obj_cleanup_defer = 2;
  }
  else
  {
    v0 = added;
    if ( added )
    {
      *(_DWORD *)(added + 32) = obj_cleanup_defer;
      lh_doall(v0, cleanup1_LHASH_DOALL);
      lh_doall(added, cleanup2_LHASH_DOALL);
      lh_doall(added, cleanup3_LHASH_DOALL);
      lh_free(added);
      added = 0;
    }
  }
}
