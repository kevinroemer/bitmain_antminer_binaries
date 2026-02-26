void __fastcall json_delete(void **a1)
{
  if ( !a1 || *a1 )
  {
    if ( a1 && *a1 == (void *)1 )
    {
      json_delete_array((int)a1);
    }

    else if ( a1 && *a1 == (void *)2 )
    {
      json_delete_string(a1);
    }

    else if ( a1 && *a1 == (void *)3 )
    {
      json_delete_integer(a1);
    }

    else if ( a1 )
    {
      if ( *a1 == (void *)4 )
      {
        json_delete_real(a1);
      }
    }
  }
  else
  {
    json_delete_object(a1);
  }
}
