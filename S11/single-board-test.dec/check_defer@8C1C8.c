int __fastcall check_defer(int result)
{
  if ( !obj_cleanup_defer )
  {
    obj_cleanup_defer = result > 957;
  }

  return result;
}
