clib_object *__fastcall get_next_c_map(clib_iterator *pIterator)
{
  clib_rb_node *pCurrentElement; // r1
  clib_rb *v3; // r0
  clib_rb_node *v4; // r3
  clib_rb_node *v6; // r0

  pCurrentElement = (clib_rb_node *)pIterator->pCurrentElement;
  v3 = *(clib_rb **)pIterator->pContainer;
  if ( pCurrentElement )
  {
    v4 = tree_successor(v3, pCurrentElement);
    pIterator->pCurrentElement = v4;
  }
  else
  {
    v6 = minimum_c_rb(v3, v3->root);
    pIterator->pCurrentElement = v6;
    v4 = v6;
  }

  if ( v4 )
  {
    return v4->value;
  }
  else
  {
    return nullptr;
  }
}
