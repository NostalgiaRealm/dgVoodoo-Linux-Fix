/*
 * FUN_1002c376 at 1002c376
 * char __stdcall FUN_1002c376(void)
 * Address ranges: 1002c376-1002c3de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1002c376(void)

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
      FUN_1002c5e5();
      FUN_1002c77a();
      local_18.flags = 0;
      local_18.cbSize = 0x14;
      GetCursorInfo(&local_18);
    }
    cVar2 = '\x01' - (((byte)local_18.flags & 3) != 1);
  }
  return cVar2;
}

