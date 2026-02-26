void __fastcall delete_clib_object(clib_object *inObject)
{
  if ( inObject )
  {
    free(inObject->raw_data);
    j_free(inObject);
  }
}
