// time.(*Location).String
string __gostk time__ptr_Location_String(time_Location *l)
{
  int v1; // r10
  int v2; // r1
  time_Location *v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = l;
  if ( l )
  {
    if ( l == &time_localLoc )
    {
      sync__ptr_Once_Do(&time_localOnce, (func)&off_3232F0);
      v3 = l;
    }
  }
  else
  {
    v3 = &time_utcLoc;
  }

  return v3->name;
}
