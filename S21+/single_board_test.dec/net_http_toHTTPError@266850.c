// net/http.toHTTPError
retval_266850 __gostk net_http_toHTTPError(error_0 err)
{
  int v1; // r10
  int v2; // r1
  retval_266850 msg; // [sp+24h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( errors_Is(err, io_fs_ErrNotExist) )
  {
    msg.msg.str = (uint8 *)"404 page not found";
    msg.msg.len = 18;
    msg.httpStatus = 404;
  }

  else if ( errors_Is(err, io_fs_ErrPermission) )
  {
    msg.msg.str = (uint8 *)"403 Forbidden";
    msg.msg.len = 13;
    msg.httpStatus = 403;
  }
  else
  {
    msg.msg.str = (uint8 *)"500 Internal Server Error";
    msg.msg.len = 25;
    msg.httpStatus = 500;
  }

  return msg;
}
