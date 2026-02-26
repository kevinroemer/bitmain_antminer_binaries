// runtime.binarySearchTree
retval_3621C __gostk runtime_binarySearchTree(runtime_stackObjectBuf *x, int idx, int n)
{
  int v3; // r10
  int v4; // r1
  runtime_stackObjectBuf *restBuf; // r1
  int next; // r11
  int v7; // r3
  retval_3621C v8; // [sp+10h] [bp-18h]
  retval_3621C v9; // [sp+10h] [bp-18h]
  runtime_stackObject *left; // [sp+1Ch] [bp-Ch]
  runtime_stackObject *v11; // [sp+20h] [bp-8h]
  retval_3621C result; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n )
  {
    v8 = runtime_binarySearchTree(x, idx, n / 2);
    if ( v8.restIdx >= 101u )
    {
      runtime_panicIndex();
    }

    restBuf = v8.restBuf;
    next = (char)v8.restBuf->stackObjectBufHdr.workbufhdr.node.next;
    v11 = &v8.restBuf->obj[v8.restIdx];
    v7 = v8.restIdx + 1;
    if ( v8.restIdx == 100 )
    {
      restBuf = v8.restBuf->stackObjectBufHdr.next;
      v7 = 0;
    }

    left = v8.root;
    v9 = runtime_binarySearchTree(restBuf, v7, n - n / 2 - 1);
    v11->left = left;
    v11->right = v9.root;
    result.root = v11;
    result.restBuf = v9.restBuf;
    result.restIdx = v9.restIdx;
  }
  else
  {
    result.root = nullptr;
    result.restBuf = x;
    result.restIdx = idx;
  }

  return result;
}
