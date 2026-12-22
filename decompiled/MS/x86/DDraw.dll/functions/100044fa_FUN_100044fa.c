/*
 * FUN_100044fa at 100044fa
 * char __stdcall FUN_100044fa(void)
 * Address ranges: 100044fa-10004562
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100044fa(void)

{
  BOOL BVar1;
  char cVar2;
  tagCURSORINFO local_18;
  
  local_18.cbSize = 0x14;
  cVar2 = '\0';
  BVar1 = GetCursorInfo(&local_18);
  if (BVar1 != 0) {
    if (local_18.hCursor == (HCURSOR)0x0) {
      GetCursor();
      FUN_10004777();
      FUN_1000491d();
      local_18.flags = 0;
      local_18.cbSize = 0x14;
      GetCursorInfo(&local_18);
    }
    cVar2 = '\x01' - (((byte)local_18.flags & 3) != 1);
  }
  return cVar2;
}

