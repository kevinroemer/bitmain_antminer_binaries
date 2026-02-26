void __fastcall json_delete_string(void **a1)
{
  jsonp_free(a1[2]);
  jsonp_free(a1);
}
